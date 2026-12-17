#include <iostream>
#include <cstdlib>
#include "Array.hpp"

#define MAX_VAL 6
int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = i + 1;
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp1;
        tmp1 = numbers;
		tmp1[0] = 10;
		tmp1[1] = 11;
		tmp1[2] = 12;
		tmp1[3] = 13;
		tmp1[4] = 14;
		tmp1[5] = 15;
		std::cout << "\n------TESTING DEEP COPY(COPY ASSIGNMENT OPERATOR)------" << std::endl;
		for (int i = 0; i < MAX_VAL; i++)
		{
			std::cout << "tmp1[" << i << "]: " << tmp1[i] << std::endl;
		}

		for (int i = 0; i < MAX_VAL; i++)
		{
			std::cout << "numbers[" << i << "]: " << numbers[i] << std::endl;
		}
		Array<int> tmp = numbers;
        Array<int> test(tmp);
		test[0] = 20;
		test[1] = 21;
		test[2] = 22;
		test[3] = 23;
		test[4] = 24;
		test[5] = 25;
		std::cout << "\n------TESTING DEEP COPY(COPY CONSTRUCTOR)------" << std::endl;
		for (int i = 0; i < MAX_VAL; i++)
		{
			std::cout << "test[" << i << "]: " << test[i] << std::endl;
		}

		for (int i = 0; i < MAX_VAL; i++)
		{
			std::cout << "tmp[" << i << "]: " << tmp[i] << std::endl;
		}
		std::cout << "numbers size: " << numbers.size() << std::endl;
    }

	

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//
    return 0;
}