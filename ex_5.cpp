#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    float P1x, P1y;
    float P2x, P2y;
    float P3x, P3y;
    float L1, L2, L3;
    float area;
    float a1, a2, a3;
    float S;
    
    cout << "Qual a coordenada X do ponto P1?" <<endl;
    cin >> P1x;
    cout << "Qual a coordenada Y do ponto P1?" <<endl;
    cin >> P1y;

    cout << "Qual a coordenada X do ponto P2?" <<endl;
    cin >> P2x;
    cout << "Qual a coordenada Y do ponto P2?" <<endl;
    cin >> P2y;

    cout << "Qual a coordenada X do ponto P3?" <<endl;
    cin >> P3x;
    cout << "Qual a coordenada Y do ponto P3?" <<endl;
    cin >> P3y;

    cout <<"\n";

    //Fórmula da Distância entre Dois Pontos 
    L1 = sqrt(pow(P3x-P2x, 2) + pow(P3y-P2y, 2));
    L2 = sqrt(pow(P3x-P1x, 2) + pow(P3y-P1y, 2));
    L3 = sqrt(pow(P2x-P1x, 2) + pow(P2y-P1y, 2));

    //Teorema de Heron
    S = (L1 + L2 + L3) / 2;

    area = sqrt(S*(S-L1)*(S-L2)*(S-L3));

    //Aplicação da Lei dos Cossenos
    a1 = acos((pow(L2, 2) + pow(L3, 2) - pow(L1, 2))/(2*L2*L3));
    a2 = acos((pow(L1, 2) + pow(L3, 2) - pow(L2, 2))/(2*L1*L3));
    a3 = acos((pow(L1, 2) + pow(L2, 2) - pow(L3, 2))/(2*L1*L2));

    //Conversão de Radianos para Graus
    a1 = a1 * (180/3.1415);
    a2 = a2 * (180/3.1415);
    a3 = a3 * (180/3.1415);

    cout << "Lado 1: " << L1 <<endl;
    cout << "Lado 2: " << L2 <<endl;
    cout << "Lado 3: " << L3 <<endl;
    cout << "\n";
    cout << "Área: " << area <<endl;
    cout << "\n";
    cout << "Ângulo 1: " << a1 <<endl;
    cout << "Ângulo 2: " << a2 <<endl;
    cout << "Ângulo 3: " << a3 <<endl;

    return 0;
}