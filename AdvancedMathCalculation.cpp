#include <iostream>
#include <cmath>
#include <limits>
#include <stdexcept>
#include <functional>

enum class CalculatorOp {
    ADD_SQUARE = 1,
    SUB_SQUARE = 2,
    UNKNOWN
};

class AlgebraicCalculator {
    public:
    static double calculate_first_formula(double a, double b) noexcept {
        return std::pow(a, 2) + (2 * a * b) + std::pow(b, 2);
    }

    static double calculate_second_formula(double a, double b) noexcept {
        return std::pow(a, 2) - (2 * a * b) + std::pow(b, 2);
    }
     static void display_menu(void) noexcept {
        std::cout << "================================\n";
        std::cout << "  Algebraic Calculator Menu\n";
        std::cout << "================================\n";
        std::cout << "1. Calculate (a + b)^2\n";
        std::cout << "2. Calculate (a - b)^2\n";
        std::cout << "Enter ur choice (1-2): ";
    }

    template <typename T>
    static T get_secure_input(const std::string& prompt) {
        T value;
        while (true) {
            std::cout << prompt;
            if (std::cin >> value) {
                return value;
            }

            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cerr << "Invalid entry! Please enter a valid number. \n";
        }
    }
};

int main() {
    AlgebraicCalculator::display_menu();

    int raw_choice = AlgebraicCalculator::get_secure_input<int>("");
    CalculatorOp operation = (raw_choice == 1 || raw_choice ==2) ? static_cast<CalculatorOp>(raw_choice): CalculatorOp::UNKNOWN;    //if and else == ?:


    switch (operation)  {
        case CalculatorOp::ADD_SQUARE:
        case CalculatorOp::SUB_SQUARE: {
            double a = AlgebraicCalculator::get_secure_input<double>("Enter value for a:");
            double b = AlgebraicCalculator::get_secure_input<double>("Enter value for b:");

            std::function<double(double, double)> formula_ptr = (operation == CalculatorOp::ADD_SQUARE)
            ? AlgebraicCalculator::calculate_first_formula
            : AlgebraicCalculator::calculate_second_formula;

        std::cout << "=====================================\n";
        std::cout << "Execution Result: " << formula_ptr(a, b) << "\n";
        break;

    }


    case CalculatorOp::UNKNOWN:

    default:
        std::cerr << "Pipeline Error: Absolute invalid operation token specified.\n";
        return 1;
}

return 0;

}