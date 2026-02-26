#include <iostream>

int main() {
    int numbers[] = {23, 45, 12, 67, 8, 89, 34, 56, 78, 90};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    int min = numbers[0];
    int max = numbers[0];
    
    std::cout << "Массив: ";
    for (int i = 0; i < size; i++) {
        std::cout << numbers[i];
        
        if (i < size - 1) {
            std::cout << " ";
        }
        
        if (numbers[i] < min) {
            min = numbers[i];
        }
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    
    std::cout << std::endl;
    std::cout << "Минимальный элемент: " << min << std::endl;
    std::cout << "Максимальный элемент: " << max << std::endl;
    
    return 0;
}
