#include <array>
#include <cmath>
#include <iostream>
#include <limits>
#include <stdexcept>

constexpr double PI = 3.14159265358979323846;
constexpr double EPSILON_0 = 8.854187817e-12;
constexpr double MU_0 = 1.256637061e-6;

class Field {
protected:
    std::array<double, 3> value{};

public:
    Field() = default;

    Field(double x, double y, double z) : value{x, y, z} {}

    [[nodiscard]] double magnitude() const {
        return std::sqrt((value[0] * value[0]) + (value[1] * value[1]) + (value[2] * value[2]));
    }

    void printMagnitude() const {
        std::cout << "Magnitude: " << magnitude() << '\n';
    }
};

class Electric_Field : public Field {
private:
    double calculatedField{};

public:
    Electric_Field(double x, double y, double z) : Field(x, y, z) {}

    void calculateElectricField(double charge, double distance) {
        if (distance <= 0.0) {
            throw std::invalid_argument("Distance must be greater than zero.");
        }

        calculatedField = charge / (4.0 * PI * EPSILON_0 * distance * distance);
    }

    [[nodiscard]] double getCalculatedElectricField() const {
        return calculatedField;
    }

    [[nodiscard]] Electric_Field operator+(const Electric_Field& other) const {
        return Electric_Field(value[0] + other.value[0], value[1] + other.value[1], value[2] + other.value[2]);
    }

    friend std::ostream& operator<<(std::ostream& os, const Electric_Field& ef) {
        os << "Electric Field: [" << ef.value[0] << ", " << ef.value[1] << ", " << ef.value[2]
           << "] Magnitude: " << ef.magnitude() << " N/C";
        return os;
    }
};

class Magnetic_Field : public Field {
private:
    double calculatedField{};

public:
    Magnetic_Field(double x, double y, double z) : Field(x, y, z) {}

    void calculateMagneticField(double current, double distance) {
        if (distance <= 0.0) {
            throw std::invalid_argument("Distance must be greater than zero.");
        }

        calculatedField = (MU_0 * current) / (2.0 * PI * distance);
    }

    [[nodiscard]] double getCalculatedMagneticField() const {
        return calculatedField;
    }

    [[nodiscard]] Magnetic_Field operator+(const Magnetic_Field& other) const {
        return Magnetic_Field(value[0] + other.value[0], value[1] + other.value[1], value[2] + other.value[2]);
    }

    friend std::ostream& operator<<(std::ostream& os, const Magnetic_Field& mf) {
        os << "Magnetic Field: [" << mf.value[0] << ", " << mf.value[1] << ", " << mf.value[2]
           << "] Magnitude: " << mf.magnitude() << " T";
        return os;
    }
};

double readDouble(const char* prompt) {
    double value{};

    while (true) {
        std::cout << prompt;

        if (std::cin >> value) {
            return value;
        }

        std::cout << "Please enter a valid number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

int readMenuChoice() {
    int choice{};

    while (true) {
        std::cout << "\nElectromagnetic Calculator\n"
                  << "1. Calculate electric field\n"
                  << "2. Calculate magnetic field\n"
                  << "3. Add two electric field vectors\n"
                  << "4. Add two magnetic field vectors\n"
                  << "5. Exit\n"
                  << "Choose an option: ";

        if (std::cin >> choice && choice >= 1 && choice <= 5) {
            return choice;
        }

        std::cout << "Please choose a number from 1 to 5.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

Electric_Field readElectricFieldVector(const char* label) {
    std::cout << "\n" << label << '\n';
    const double x = readDouble("X component: ");
    const double y = readDouble("Y component: ");
    const double z = readDouble("Z component: ");
    return Electric_Field(x, y, z);
}

Magnetic_Field readMagneticFieldVector(const char* label) {
    std::cout << "\n" << label << '\n';
    const double x = readDouble("X component: ");
    const double y = readDouble("Y component: ");
    const double z = readDouble("Z component: ");
    return Magnetic_Field(x, y, z);
}

void calculateElectricField() {
    const double charge = readDouble("Charge in coulombs: ");
    const double distance = readDouble("Distance in meters: ");

    Electric_Field field(0.0, 0.0, 0.0);
    field.calculateElectricField(charge, distance);

    std::cout << "Electric field at " << distance << " m: " << field.getCalculatedElectricField() << " N/C\n";
}

void calculateMagneticField() {
    const double current = readDouble("Current in amperes: ");
    const double distance = readDouble("Distance in meters: ");

    Magnetic_Field field(0.0, 0.0, 0.0);
    field.calculateMagneticField(current, distance);

    std::cout << "Magnetic field at " << distance << " m: " << field.getCalculatedMagneticField() << " T\n";
}

void addElectricFieldVectors() {
    const Electric_Field first = readElectricFieldVector("First electric field vector");
    const Electric_Field second = readElectricFieldVector("Second electric field vector");
    const Electric_Field sum = first + second;

    std::cout << "Sum: " << sum << '\n';
}

void addMagneticFieldVectors() {
    const Magnetic_Field first = readMagneticFieldVector("First magnetic field vector");
    const Magnetic_Field second = readMagneticFieldVector("Second magnetic field vector");
    const Magnetic_Field sum = first + second;

    std::cout << "Sum: " << sum << '\n';
}

int main() {
    bool running = true;

    while (running) {
        try {
            switch (readMenuChoice()) {
                case 1:
                    calculateElectricField();
                    break;
                case 2:
                    calculateMagneticField();
                    break;
                case 3:
                    addElectricFieldVectors();
                    break;
                case 4:
                    addMagneticFieldVectors();
                    break;
                case 5:
                    running = false;
                    break;
            }
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << '\n';
        }
    }

    std::cout << "Goodbye.\n";
    return 0;
}
