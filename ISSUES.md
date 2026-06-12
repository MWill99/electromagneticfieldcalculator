# GitHub Issue Backlog

This backlog is written in a GitHub issue format so each item can be copied into a separate issue.

## 1. Add automated tests for field calculations

**Type:** Enhancement  
**Priority:** High  
**Labels:** `testing`, `quality`, `cpp`

### Description

Add automated tests for the electric field formula, magnetic field formula, vector addition, vector magnitude, and invalid distance handling.

### Acceptance Criteria

- Electric field calculations are tested with known expected values.
- Magnetic field calculations are tested with known expected values.
- Vector addition is tested for electric and magnetic fields.
- Distance values of `0` and negative numbers are tested.
- The README explains how to run the tests.

## 2. Split the program into header and source files

**Type:** Refactor  
**Priority:** High  
**Labels:** `architecture`, `cpp`, `maintainability`

### Description

Move class declarations and implementations out of `main.cpp` so the project has a cleaner structure.

### Suggested Structure

```text
include/
  Field.h
  ElectricField.h
  MagneticField.h
src/
  Field.cpp
  ElectricField.cpp
  MagneticField.cpp
  main.cpp
```

### Acceptance Criteria

- `main.cpp` only handles program flow and menu actions.
- Field classes are moved into separate files.
- The project still builds and runs successfully.
- README project structure is updated.

## 3. Add a CMake build configuration

**Type:** Enhancement  
**Priority:** High  
**Labels:** `build`, `cpp`, `developer-experience`

### Description

Add a `CMakeLists.txt` file so the project can be built consistently across Windows, macOS, and Linux.

### Acceptance Criteria

- Project builds with CMake.
- Build instructions are added to the README.
- Compiler standard is set to a modern C++ version such as C++17 or newer.

## 4. Improve class naming style

**Type:** Refactor  
**Priority:** Medium  
**Labels:** `style`, `cpp`, `readability`

### Description

Rename `Electric_Field` and `Magnetic_Field` to modern C++-style names.

### Proposed Names

- `Electric_Field` -> `ElectricField`
- `Magnetic_Field` -> `MagneticField`

### Acceptance Criteria

- Class names use consistent PascalCase.
- All references are updated.
- README examples are updated.
- Program behavior remains unchanged.

## 5. Add support for additional electromagnetic formulas

**Type:** Feature  
**Priority:** Medium  
**Labels:** `feature`, `physics`, `calculator`

### Description

Expand the calculator beyond the current electric and magnetic field formulas.

### Formula Ideas

- Electric force: `F = qE`
- Magnetic force on a moving charge: `F = qvB sin(theta)`
- Magnetic flux: `Phi = BA cos(theta)`
- Capacitance of a parallel plate capacitor: `C = epsilon_0 A / d`

### Acceptance Criteria

- At least one new formula is added to the menu.
- User input is validated.
- README includes the new formula.
- Tests are added for the new calculation.

## 6. Add unit selection and output formatting

**Type:** Feature  
**Priority:** Medium  
**Labels:** `feature`, `ux`, `units`

### Description

Allow users to choose common input units and display results with clear scientific notation.

### Examples

- Charge: C, mC, microC, nC
- Distance: m, cm, mm
- Current: A, mA

### Acceptance Criteria

- User can select units for supported inputs.
- Values are converted internally to SI units.
- Results display units clearly.
- README documents supported units.

## 7. Add calculation history

**Type:** Feature  
**Priority:** Low  
**Labels:** `feature`, `ux`

### Description

Store calculations during a program session so users can review previous results before exiting.

### Acceptance Criteria

- Menu includes an option to view calculation history.
- Electric field, magnetic field, and vector addition results are recorded.
- History is displayed in a readable format.
- Empty history is handled gracefully.

## 8. Save calculation history to a file

**Type:** Feature  
**Priority:** Low  
**Labels:** `feature`, `files`, `ux`

### Description

Allow users to export their calculation history to a text or CSV file.

### Acceptance Criteria

- User can choose to save history before exiting.
- Exported file includes calculation type, inputs, result, and units.
- File errors are handled with a clear message.

## 9. Add continuous integration

**Type:** Enhancement  
**Priority:** Medium  
**Labels:** `ci`, `testing`, `github-actions`

### Description

Add a GitHub Actions workflow that builds the project and runs tests on every push and pull request.

### Acceptance Criteria

- Workflow runs on push and pull request.
- Project builds successfully in CI.
- Tests run automatically once a test framework is added.
- Build status is visible in GitHub.

## 10. Create a simple graphical interface

**Type:** Feature  
**Priority:** Low  
**Labels:** `feature`, `gui`, `stretch-goal`

### Description

Create a basic GUI version of the calculator after the command-line version is stable.

### Acceptance Criteria

- GUI supports electric and magnetic field calculations.
- Inputs and outputs are clearly labeled.
- Invalid input produces user-friendly feedback.
- Existing calculation logic is reused instead of duplicated.
