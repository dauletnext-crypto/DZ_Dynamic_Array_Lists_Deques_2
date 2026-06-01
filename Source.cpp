#include <iostream>

void print_dynamic_array(int* arr, int logical_size, int actual_size) {
    std::cout << "Dynamic array: ";
    for (int i = 0; i < actual_size; ++i) {
        if (i < logical_size) {
            std::cout << arr[i] << " ";
        }
        else {
            std::cout << "_ ";
        }
    }
    std::cout << std::endl;
}

void append_to_dynamic_array(int*& arr, int& logical_size, int& actual_size, int new_element) {
    if (logical_size < actual_size) {
        arr[logical_size] = new_element;
        logical_size++;
    }

    else {
        actual_size *= 2;
        int* new_arr = new int[actual_size];

        for (int i = 0; i < logical_size; ++i) {
            new_arr[i] = arr[i];
        }

        new_arr[logical_size] = new_element;
        logical_size++;

        delete[] arr;
        arr = new_arr;
    }
}

int main() {
    int actual_size = 0;
    std::cout << "Enter actual size of the array: ";
    std::cin >> actual_size;

    int logical_size = 0;
    std::cout << "Enter logical size of the array: ";
    std::cin >> logical_size;

    if (logical_size > actual_size) {
        std::cout << "Error! Logical size of the array cannot exceed actual size!" << std::endl;
        return 1;
    }

    int* arr = new int[actual_size];

    for (int i = 0; i < logical_size; ++i) {
        std::cout << "Enter arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    print_dynamic_array(arr, logical_size, actual_size);

    int new_element = 0;
    while (true) {
        std::cout << "Enter element to add: ";
        std::cin >> new_element;

        if (new_element == 0) {
            break;
        }

        append_to_dynamic_array(arr, logical_size, actual_size, new_element);
        print_dynamic_array(arr, logical_size, actual_size);
    }

    std::cout << "Thank you! Your array: ";
    for (int i = 0; i < actual_size; ++i) {
        if (i < logical_size) {
            std::cout << arr[i] << " ";
        }
        else {
            std::cout << "_ ";
        }

    }
    std::cout << std::endl;

    delete[] arr;

    return 0;
}
