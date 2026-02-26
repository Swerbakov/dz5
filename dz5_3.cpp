#include <iostream>

int main() {

    int array[3][6] = {
        {5, 12, 8, 3, 15, 7},
        {10, 1, 9, 6, 4, 11},
        {2, 14, 13, 16, 18, 17}
    };
    

    int min_i = 0, min_j = 0;
    int max_i = 0, max_j = 0;
    

    int min = array[0][0];
    int max = array[0][0];
    

    std::cout << "Массив:" << std::endl;
    

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 6; j++) {

            std::cout << array[i][j] << "\t";
            

            if (array[i][j] < min) {
                min = array[i][j];
                min_i = i;
                min_j = j;
            }
            
            if (array[i][j] > max) {
                max = array[i][j];
                max_i = i;
                max_j = j;
            }
        }

        std::cout << std::endl;
    }
   
    std::cout << "Индекс минимального элемента: " << min_i << " " << min_j << std::endl;
    std::cout << "Индекс максимального элемента: " << max_i << " " << max_j << std::endl;
    
    return 0;
}
