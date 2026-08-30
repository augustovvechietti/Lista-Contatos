#include <iostream>

using namespace std;

int main()
{
    int M1, M10, M25, M50;
    float total;

    std::cout << "Quantas moedas de 1 centavo você possui?" << std::endl;
    std::cin >> M1;

    std::cout << "Quantas moedas de 10 centavos você possui?" << std::endl;
    std::cin >> M10;

    std::cout << "Quantas moedas de 25 centavos você possui?" << std::endl;
    std::cin >> M25;

    std::cout << "Quantas moedas de 50 centavos você possui?" <<std::endl;
    std::cin >> M50;

    total = (M1 * 0.01f) + (M10 * 0.10f) + (M25 * 0.25f) + (M50 * 0.50f);
    std::cout << "Você tem um total de R$ " << total << std::endl;

    return 0;
}