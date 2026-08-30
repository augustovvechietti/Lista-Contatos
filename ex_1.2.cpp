#include <iostream>
using namespace std;

int main(int argc, char*argv[])
{
    int idade;
    string nome;

    cout << "Qual seu nome? ";
    getline(cin, nome);

    cout << nome << endl; 

    std:: cout << "Qual a sua idade? ";
    std:: cin >> idade;

    if(idade < 30){
        std:: cout << nome << ", você é muito jovem!!\n";
    }

    else{
        std:: cout << "Legal, você já tem experiência.\n";
    }

    return 0;
}