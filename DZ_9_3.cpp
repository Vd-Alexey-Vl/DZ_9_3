#include <iostream>
#include <windows.h>

void reverse(int arr[], int size) 
{
    int start = 0;
    int end = size - 1;

    while (start < end) 
    {       
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void print(int arr[], int size) 
{
    std::cout << "[";
    for (int i = 0; i < size; i++) 
    {
        std::cout << arr[i];
        if (i < size - 1) 
        {
            std::cout << ", ";
        }
    }
    std::cout << "]" << std::endl;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int numb[] = { 10, 20, 30, 40, 50, 60 };
    int size = sizeof(numb) / sizeof(numb[0]);

    std::cout << "Исходный массив: ";
    print(numb, size);

    reverse(numb, size);

    std::cout << "Развернутый массив: ";
    print(numb, size);

    return EXIT_SUCCESS;
}
