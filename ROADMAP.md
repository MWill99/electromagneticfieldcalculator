# Project Roadmap

This roadmap outlines future improvements for the Electromagnetic Calculator, moving from a polished console project toward a more complete physics calculator.

## Current Version

The current version is a menu-driven C++ console application that can:

- Calculate electric field strength
- Calculate magnetic field strength
- Add electric field vectors
- Add magnetic field vectors
- Validate numeric input
- Reject non-positive distances
- Store vector components with `std::array`

## Phase 1: Project Quality and Structure

**Goal:** Make the project easier to build, test, and maintain.

- Add automated tests for formulas and input validation.
- Split the single source file into headers and implementation files.
- Add CMake for cross-platform builds.
- Update README build instructions.
- Standardize class naming to modern C++ style.

**Target Outcome:** A cleaner C++ project structure that looks professional in a GitHub portfolio and is easier to extend.

## Phase 2: Calculator Features

**Goal:** Expand the calculator into a broader electromagnetic toolkit.

- Add more formulas, such as electric force, magnetic force, magnetic flux, and capacitance.
- Add unit selection for charge, current, distance, area, and angle.
- Improve result formatting with scientific notation and consistent precision.
- Add calculation history during a program session.

**Target Outcome:** A more useful physics calculator with clearer output and broader electromagnetic coverage.

## Phase 3: Persistence and Usability

**Goal:** Improve the user experience for repeated calculations.

- Allow users to save calculation history to a text or CSV file.
- Add a menu option to review previous calculations.
- Improve prompts and error messages.
- Add examples for common physics problems.

**Target Outcome:** A console application that feels smoother and more practical for students or hobbyists.

## Phase 4: Automation and Release Readiness

**Goal:** Prepare the project for reliable public development.

- Add GitHub Actions for automated builds.
- Run tests automatically on pushes and pull requests.
- Add release instructions.
- Add screenshots or terminal demos to the README.

**Target Outcome:** A GitHub-ready project with automated quality checks and clearer presentation.

## Phase 5: Stretch Goals

**Goal:** Explore larger improvements once the core project is stable.

- Build a simple graphical user interface.
- Add plotting for field strength versus distance.
- Add support for saving named calculation sessions.
- Separate physics calculation logic into a reusable library.

**Target Outcome:** A project that can grow from a console calculator into a reusable educational physics tool.

## Suggested Milestones

### Milestone 1: Clean Foundation

- Add tests
- Add CMake
- Split source files
- Rename classes

### Milestone 2: Expanded Physics

- Add at least two new formulas
- Add unit conversion
- Improve output formatting

### Milestone 3: Better User Experience

- Add calculation history
- Add file export
- Improve examples and documentation

### Milestone 4: Portfolio Polish

- Add GitHub Actions
- Add screenshots or terminal examples
- Create a tagged release
- Review README for final portfolio presentation
