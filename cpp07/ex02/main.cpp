#include <iostream>
#include "Array.hpp"

#define MAX_VAL 750
int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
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
// int main()
// {
//     try
//     {
//         Array<int> arr(10);
//         for (int i = 0; i < 10; i++)
//         {
//             arr[i] = i;
//         }
//         for (int i = 0; i < 10; i++)
//         {
//             std::cout << arr[i] << std::endl;
//         }

//         Array<int> arr1 = arr;
//         for (int i = 0; i < 10; i++)
//         {
//             std::cout << arr1[i] << std::endl;
//         }

//         arr1 = arr;
//         for (int i = 0; i < 10; i++)
//         {
//             std::cout << arr1[i] << std::endl;
//         }
//     }
//     catch(const std::exception& e)
//     {
//         std::cerr << e.what() << '\n';
//     }
    

//     try
//     {
//         Array<std::string> arr2(10);
//         std::string str = "cpp07";
//         for (int i = 0; i < 10; i++)
//         {
//             arr2[i] = str;
//         }
//         for (int i = 0; i < 10; i++)
//         {
//             std::cout << arr2[i] << std::endl;
//         }

//         Array<std::string> arr3 = arr2;
//         for (int i = 0; i < 10; i++)
//         {
//             std::cout << arr3[i] << std::endl;
//         }

//         arr3 = arr2;
//         for (int i = 0; i < 10; i++)
//         {
//             std::cout << arr3[i] << std::endl;
//         }
//     }
//     catch(const std::exception& e)
//     {
//         std::cerr << e.what() << '\n';
//     }
// }