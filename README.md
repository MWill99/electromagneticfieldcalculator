# Electromagnetic Calculator

A small C++ console application that models basic electric and magnetic field calculations using object-oriented programming and an interactive menu.

This project demonstrates how physics formulas can be wrapped in reusable C++ classes while also showing core language features such as inheritance, value-based data storage, operator overloading, input validation, and formatted console output.

## Features

- Represents electric and magnetic fields as 3D vector quantities
- Provides a menu-driven command-line interface
- Accepts user input for charges, currents, distances, and vector components
- Calculates electric field strength using Coulomb's law
- Calculates magnetic field strength around a current-carrying wire
- Computes vector magnitudes
- Supports addition of field vectors through overloaded `+` operators
- Prints field values with overloaded stream output operators
- Validates numeric input and rejects non-positive distances

## Concepts Demonstrated

- C++ classes and objects
- Inheritance through a shared `Field` base class
- Constructors and destructors
- Protected and private class members
- `std::array` for fixed-size vector storage
- Operator overloading
- Friend functions
- Input validation and exception handling
- Mathematical modeling with physics constants
- Menu-driven console program flow

## Project Structure

```text
main.cpp
```

The application is currently implemented as a single C++ source file with a README for project documentation.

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

The program displays an interactive menu and prints calculated electric fields, magnetic fields, or vector sums based on the user's selection.

```text
Electromagnetic Calculator
1. Calculate electric field
2. Calculate magnetic field
3. Add two electric field vectors
4. Add two magnetic field vectors
5. Exit
Choose an option: 1
Charge in coulombs: 0.000002
Distance in meters: 0.1
Electric field at 0.1 m: 1.79751e+06 N/C
```

## Portfolio Notes

This project is intended as a compact demonstration of combining scientific computing concepts with foundational C++ programming. It is especially useful for showing comfort with class design, mathematical formulas, and operator overloading in a physics-oriented application.

## Possible Future Improvements

- Add unit tests for field calculations
- Separate the classes into header and implementation files
- Expand the calculator to support additional electromagnetic formulas
- Add a graphical user interface

## Planning

- [GitHub Issue Backlog](ISSUES.md)
- [Project Roadmap](ROADMAP.md)
