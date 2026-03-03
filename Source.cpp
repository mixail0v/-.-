#include <iostream> 
#include <iomanip>  
#include <cstdlib>

int main() {
    system("chcp 65001 > nul");
    std::cout << std::boolalpha;

    
    std::cout << "Оператор: ||\n";
    for (int i = 0; i < 2; ++i) {
        bool A = (i == 1); 
        for (int j = 0; j < 2; ++j) {
            bool B = (j == 1); 

            bool result_OR = A || B;

            
            std::cout << A << "\t" << B << "\t" << result_OR << "\n";
        }
    }
    std::cout << "\n"; 

    
    std::cout << "Оператор: &&\n";
    for (int i = 0; i < 2; ++i) {
        bool A = (i == 1); 
        for (int j = 0; j < 2; ++j) {
            bool B = (j == 1); 

            bool result_AND = A && B; 


            std::cout << A << "\t" << B << "\t" << result_AND << "\n";
        }
    }

    std::cout << std::noboolalpha;

    return 0;
}

