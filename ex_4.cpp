#include <iostream>

using namespace std;

int main() 
{
    float numeros[10];
    float soma = 0.0;
    float media;

    for (int i = 0; i < 10; i++) {
        std::cout << "Digite o número " << i + 1 << " qualquer: " << std::endl;
        std:: cin >> numeros[i];
        soma += numeros[i];
    }

    float minimo = numeros[0];
    float maximo = numeros[0];

    for (int i = 1; i < 10; i++) {
        if (numeros[i] > maximo) {
            maximo = numeros[i]; // Encontrou um valor maior, atualiza o maximo
        }
        if (numeros[i] < minimo) {
            minimo = numeros[i]; // Encontrou um valor menor, atualiza o minimo
        }
    }

    media = soma/10;

    std::cout << minimo;
    std::cout << maximo;
    std::cout << soma;
    std::cout << media;

    return 0;
}
