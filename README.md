# Electromagnetic Calculator

A small C++ console application that models basic electric and magnetic field calculations using object-oriented programming.

This project demonstrates how physics formulas can be wrapped in reusable C++ classes while also showing core language features such as inheritance, dynamic memory management, operator overloading, and formatted console output.

## Features

- Represents electric and magnetic fields as 3D vector quantities
- Calculates electric field strength using Coulomb's law
- Calculates magnetic field strength around a current-carrying wire
- Computes vector magnitudes
- Supports addition of field vectors through overloaded `+` operators
- Prints field values with overloaded stream output operators

## Concepts Demonstrated

- C++ classes and objects
- Inheritance through a shared `Field` base class
- Constructors and destructors
- Protected and private class members
- Dynamic memory allocation with `new` and `delete[]`
- Operator overloading
- Friend functions
- Mathematical modeling with physics constants
- Console-based program flow

## Project Structure

```text
main.cpp
```

The application is currently implemented as a single C++ source file.

## Class Overview

### `Field`

The base class for field types. It stores a three-component vector and provides a method for printing the vector magnitude.

### `Electric_Field`

Derived from `Field`. It adds functionality for calculating electric field strength from charge and distance, and supports adding electric field vectors together.

### `Magnetic_Field`

Derived from `Field`. It adds functionality for calculating magnetic field strength from current and distance, and supports adding magnetic field vectors together.

## Physics Formulas

Electric field strength:

```text
E = q / (4 * pi * epsilon_0 * r^2)
```

Magnetic field strength:

```text
B = (mu_0 * I) / (2 * pi * r)
```

Where:

- `q` is electric charge
- `I` is current
- `r` is distance
- `epsilon_0` is the permittivity of free space
- `mu_0` is the permeability of free space

## How to Build and Run

Compile with a C++ compiler:

```bash
g++ main.cpp -o electromagnetic_calculator
```

Run the program:

```bash
./electromagnetic_calculator
```

On Windows PowerShell:

```powershell
.\electromagnetic_calculator.exe
```

## Example Output

The program prints vector magnitudes, calculated electric and magnetic field strengths, and the sum of two electric field vectors.

```text
Magnitude: 100005
Electric Field at 0.1m: 1.79751e+06 N/C
Magnitude: 0.0001
Magnetic Field at 0.05m: 2e-05 T
Sum of Electric Fields: Electric Field: [30000, 50000, 70000] Magnitude: 91104.3 N/C
```

## Portfolio Notes

This project is intended as a compact demonstration of combining scientific computing concepts with foundational C++ programming. It is especially useful for showing comfort with class design, mathematical formulas, and operator overloading in a physics-oriented application.

## Possible Future Improvements

- Replace manual dynamic memory with `std::array<double, 3>`
- Add input validation for distance values
- Support user-entered charges, currents, and distances
- Add unit tests for field calculations
- Separate the classes into header and implementation files
- Expand the calculator to support additional electromagnetic formulas
