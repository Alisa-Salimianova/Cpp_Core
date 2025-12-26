#include <iostream>
#include <vector>

template<typename T>
T square(T number) {
    return number * number;
}

template<typename T>
std::vector<T> square(const std::vector<T>& numbers) {
    std::vector<T> result;

    for (size_t i = 0; i < numbers.size(); i++) {
        result.push_back(numbers[i] * numbers[i]);
    }

    return result;
}

template<typename T>
void printVector(const std::vector<T>& vec) {
    for (size_t i = 0; i < vec.size(); i++) {
        std::cout << vec[i];
        if (i != vec.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << std::endl;
}

int main() {
    // Тест 1: с обычным числом
    std::cout << "[IN]: 4" << std::endl;
    std::cout << "[OUT]: " << square(4) << std::endl;

    std::cout << std::endl;

    // Тест 2: с вектором
    std::vector<int> numbers = {-1, 4, 8};
    std::cout << "[IN]: -1, 4, 8" << std::endl;
    std::cout << "[OUT]: ";

    auto squared_numbers = square(numbers);
    printVector(squared_numbers);

    return 0;
}