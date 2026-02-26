#include <iostream>

int main() {

    int numbers[] = {10, 3, 4, 1, 8, 9, 7, 2, 6, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    std::cout << "Массив до сортировки: ";
    for (int i = 0; i < size; i++) {
        std::cout << numbers[i];
        if (i < size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
    

    bool swapped;
    do {
        swapped = false;
        

        for (int i = size - 1; i > 0; i--) {
            if (numbers[i] < numbers[i - 1]) {

                int temp = numbers[i];
                numbers[i] = numbers[i - 1];
                numbers[i - 1] = temp;
                swapped = true;
            }
        }
    } while (swapped);
    

    std::cout << "Массив после сортировки: ";
    for (int i = 0; i < size; i++) {
        std::cout << numbers[i];
        if (i < size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
    
    return 0;
}
