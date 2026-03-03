#include <iostream>  
#include <vector>    
#include <algorithm> 
#include <functional> 
#include <cstdlib>

int main() {

    system("chcp 65001 > nul");
    std::cout << "Программа для сортировки трех целых чисел по убыванию.\n";

    
    int num1, num2, num3;

    
    std::cout << "Введите первое число: ";
    std::cin >> num1;


    std::cout << "Введите второе число: ";
    std::cin >> num2;


    std::cout << "Введите третье число: ";
    std::cin >> num3;


    std::vector<int> numbers;
    numbers.push_back(num1);
    numbers.push_back(num2);
    numbers.push_back(num3);

    std::sort(numbers.begin(), numbers.end(), std::greater<int>());

    std::cout << "\nРезультат: ";
    for (int i = 0; i < numbers.size(); ++i) {
        std::cout << numbers[i];
        if (i < numbers.size() - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;

    return 0;
}

