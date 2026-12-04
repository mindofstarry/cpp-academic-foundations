 C++ Advanced Calculation Architecture
Systemic Categorization: High-Performance Vector Processing & Multi-Dimensional Geometry Solver  
Language Environment: C++ Standard Library  
Development Paradigm: Core mathematical foundations for my upcoming multi-agent crowd tracking and autonomous navigation simulations 

	
Project Overview and Academic Statement:

A collection of standalone C++ math and systems utilities built from scratch to practice modern C++ (`enum class`, `template <typename T>`, `noexcept`, `std::function`), input stream validation, and 3D spatial geometry without external libraries.

3D Vector & Geometry Solver (`AcademicCalculation.cpp`):

1) 3D Coordinate Input & Mapping: Handled three-dimensional spatial coordinates (`x1, y1, z1` and `x2, y2, z2`) using double-precision floating-point variables across Euclidean `X, Y, Z` axes.
2) 3D Euclidean Distance Formula: Implemented the 3D spatial distance formula $d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2}$ using `<cmath>` (`std::sqrt` and `std::pow`) for accurate, fast execution.

	
3D Vector & Geometry Solver (`AcademicCalculation.cpp`):

1) 3D Euclidean Distance (`calculate3DDistance`): Implemented double-precision spatial distance calculations ($d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2 + (z_2 - z_1)^2}$) using `<cmath>` routines (`std::sqrt`, `std::pow`).
2) Frame-Rate & Timing Converter (`calculateFPS`): Wrote a millisecond-to-FPS conversion helper with a zero/negative-input guard (`if (msPerFrame <= 0) return 0;`) to prevent division-by-zero errors.

Algebraic Calculator Engine (`AdvancedMathCalculation.cpp`):

1) Generic Input Validation (`template <typename T>`): Built a reusable templated input helper (`get_secure_input<int>` and `get_secure_input<double>`) using `std::cin.clear()` and `std::numeric_limits` to reject invalid entries without breaking the input stream.
2) Type-Safe Operation Dispatch (`enum class CalculatorOp`, `std::function`): Mapped menu choices to strongly typed `enum class` states and bound `std::function<double(double, double)>` pointers directly to `noexcept` algebraic formula methods (`(a + b)^2` and `(a - b)^2`).
