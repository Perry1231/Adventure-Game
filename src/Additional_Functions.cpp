#include <iostream>
#include <limits>
#include <stdexcept>



template <typename T>
T ChoiceFunction(T inputVariable1 = T{}) {
    std::cin.exceptions(std::ios::failbit | std::ios::badbit);

    while (true) {
        try {
            std::cout << "Enter your choice: ";
            std::cin >> inputVariable1;
            return inputVariable1;
        }
        catch (const std::ios_base::failure& e) {
            std::cerr << "Invalid input: " << e.what() << '\n';
            
            // Обов'язково чистимо потік, інакше цикл буде вічним
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}