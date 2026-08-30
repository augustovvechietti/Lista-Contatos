#include <iostream>
using namespace std;

int main(int argc, char*argv[])
{
    int idade;

    std:: cout << "Qual a sua idade? ";
    std:: cin >> idade;

    if(idade < 30){
        std:: cout << "Você é muito jovem!!\n";
    }

    else{
        std:: cout << "Legal, você já tem experiência.\n";
    }

    return 0;
}