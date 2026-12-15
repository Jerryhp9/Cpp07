#ifndef WHATEVER_HPP
#define WHATEVER_HPP

# include <iostream>

template <typename T>
void swap(T &num1, T &num2) {
    T temp = num2;
    num2 = num1;
    num1 = temp;
}

template <typename T>
const T max(T &num1, T &num2) {
    if (num1 < num2)
        return (num2);
    else if (num1 > num2)
        return (num1);
    return (num2);
}

template <typename T>
const T min(T &num1, T &num2) {
    if (num1 < num2)
        return (num1);
    else if (num1 > num2)
        return (num2);
    return (num2);
}

#endif