// YungmanPr1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

int main()
{
    setlocale(0, "rus");
    std::cout << "Hello World!\n";
    std::cout << "Введите 2 числа\n";
    int n;
    int k;
    std::cin >> n;
    std::cin >> k;
    std::cout << "Переменная N=" << n << "Переменная K=" << k << std::endl;
    if (k ==0)
    {
        std::cout << "Делить на 0 нельзя" << std::endl;
    }
    else if(k > n)
    {
        std::cout << "K не должно быть больше N" << std::endl;
    }
    else
    {
        
        //int* mas=new int[n];

        for (int i = 0; i < n; i++)
        {
            if (i % k)
            {
                i == 0;
            }
        }
        std::cout << "Переменная N=" <<n << "Переменная K=" << k << std::endl;

    }
}

