#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main (int argc, char*argv[])
{
    std:: srand(std::time(0));

    int sorteio = std:: rand() % 100;

    std::cout << "Lançando a moeda..." << std::endl;

    if (sorteio < stoi(argv[1])) {
        std::cout << "Resultado: Coroa!!" << std::endl;
    }

    else {
        std::cout << "Resultado: Cara!!" << std::endl;
    }

    return 0;
}
