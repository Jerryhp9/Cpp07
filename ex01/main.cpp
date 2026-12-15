#include "iter.hpp"

int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    iter(arr, sizeof(arr) / sizeof(int), print_element);

    const double darr[] = {1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.10};
    iter(darr, sizeof(darr) / sizeof(double), print_element);

    char str[] = {'a', 'b', 'c', 'd', 'e', 'f'};
    iter(str, sizeof(str) / sizeof(char), print_element);

    const std::string string[] = {"hello", "there", "world"};
    iter(string, sizeof(string) / sizeof(std::string), print_element);
    return (0);
}