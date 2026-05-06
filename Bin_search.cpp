
#include <iostream>
#include <windows.h>

int main(int argc, char* argv[])
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int starting_point{};
    std::cout << "Введите точку отсчёта: ";
    std::cin >> starting_point;
    const int size = 9;
    int arr[size] = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };
    int left{};
    int middle{};
    int right{ size - 1 };
    while (left <= right)
    {
        middle = (left + right) / 2;
        if (arr[middle] > starting_point)
        {
            right = middle - 1;
        }
        else if (arr[middle] <= starting_point)
        {
            left = middle + 1;
        }     
    }        
    std::cout << "Количество элементов в массиве больших, чем " << starting_point << ": " << (size - left);
    return EXIT_SUCCESS;
}