#include <iostream>
#include <cmath>

const double PI = 3.14159265358979323846;
const double EPSILON_0 = 8.854187817e-12;
const double MU_0 = 1.256637061e-6;

class Field {
protected:
    double *value;
public:
    Field() {
        value = new double[3];
        for (int i = 0; i < 3; ++i)
            value[i] = 0.0;
    }

    Field(double x, double y, double z) {
        value = new double[3];
        value[0] = x;
        value[1] = y;
        value[2] = z;
    }

   ~Field() {
        delete[] value;
    }

    void printMagnitude() {
        std::cout << "Magnitude: " << sqrt(value[0]*value[0] + value[1]*value[1] + value[2]*value[2]) << std::endl;
    }
};

class Electric_Field : public Field {
private:
    double calculatedField;
public:
    Electric_Field(double x, double y, double z) : Field(x, y, z) {
        calculatedField = 0.0;
    }

    void calculateElectricField(double charge, double distance) {
        calculatedField = (charge / (4 * PI * EPSILON_0 * distance * distance));
    }

    double getCalculatedElectricField() const {
        return calculatedField;
    }

    Electric_Field operator+(const Electric_Field &other) const {
        return Electric_Field(this->value[0] + other.value[0], this->value[1] + other.value[1], this->value[2] + other.value[2]);
    }

    friend std::ostream &operator<<(std::ostream &os, const Electric_Field &ef) {
        os << "Electric Field: [" << ef.value[0] << ", " << ef.value[1] << ", " << ef.value[2] << "] Magnitude: " << sqrt(ef.value[0]*ef.value[0] + ef.value[1]*ef.value[1] + ef.value[2]*ef.value[2]) << " N/C";
        return os;
    }
};

class Magnetic_Field : public Field {
private:
    double calculatedField;
public:
    Magnetic_Field(double x, double y, double z) : Field(x, y, z) {
        calculatedField = 0.0;
    }

    void calculateMagneticField(double current, double distance) {
        calculatedField = (MU_0 * current) / (2 * PI * distance);
    }

    double getCalculatedMagneticField() const {
        return calculatedField;
    }

    Magnetic_Field operator+(const Magnetic_Field &other) const {
        return Magnetic_Field(this->value[0] + other.value[0], this->value[1] + other.value[1], this->value[2] + other.value[2]);
    }

    friend std::ostream &operator<<(std::ostream &os, const Magnetic_Field &mf) {
        os << "Magnetic Field: [" << mf.value[0] << ", " << mf.value[1] << ", " << mf.value[2] << "] Magnitude: " << sqrt(mf.value[0]*mf.value[0] + mf.value[1]*mf.value[1] + mf.value[2]*mf.value[2]) << " T";
        return os;
    }
};

int main() {
    Electric_Field e1(0, 1e5, 1e3);
    e1.printMagnitude();
    
    double charge = 2e-6;
    double distance = 0.1;
    e1.calculateElectricField(charge, distance);
    std::cout << "Electric Field at " << distance << "m: " << e1.getCalculatedElectricField() << " N/C" << std::endl;

    Magnetic_Field m1(1e-4, 0, 0);
    m1.printMagnitude();

    double current = 5;
    distance = 0.05;
    m1.calculateMagneticField(current, distance);
    std::cout << "Magnetic Field at " << distance << "m: " << m1.getCalculatedMagneticField() << " T" << std::endl;

    Electric_Field e2(1e4, 2e4, 3e4);
    Electric_Field e3(2e4, 3e4, 4e4);
    Electric_Field e_sum = e2 + e3;
    std::cout << "Sum of Electric Fields: " << e_sum << std::endl;

    return 0;
}

