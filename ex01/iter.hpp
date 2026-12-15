#ifndef ITER_HPP
# define ITER_HPP

# include <iostream>

template <typename T>
void iter(T *arr, const size_t length, void (*func)(T&)) {
    for (size_t i = 0; i < length; i++)
    {
        func(arr[i]);
    }
    std::cout << std::endl;
}

template <typename T>
void print_element(T& element) {
    std::cout << element << " ";
}


#endif