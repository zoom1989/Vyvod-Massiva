#include <iostream>

// Шаблонная функция для вывода массива любого размера
template<typename T, size_t N>
void print(const T(&arr)[N]) {
    for (size_t i = 0; i < N; i++) {
        std::cout << arr[i];
        if (i < N - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

int main() {
    // Создаем несколько массивов разного размера
    int arr1[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    int arr2[] = { 6, 5, 4, 8 };
    int arr3[] = { 1, 4, 3, 7, 5 };

    // Вызываем функцию для каждого массива
    print(arr1);
    print(arr2);
    print(arr3);

    return 0;
}