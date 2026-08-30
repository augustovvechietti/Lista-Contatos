#include <iostream>
#include <string>
#include <cstdlib>
#define SIZECONT 100

using namespace std;

struct Contato
{
    string nome, telefone;
};

//prototypes
Contato CriarContato();
void remover_registro(Contato* ListaContatos, size_t& size);
void pesquisar_nome_por_substring(Contato* ListaContatos, size_t size);
void ImprimirListaContatos(Contato* ListaContatos, size_t size);

int main()
{
    Contato ListaContatos[SIZECONT];
    size_t registers = 0;  //unsigned int registers = 0;

    int option = 0;
    while(option != 5)
    {
        system("clear");


        cout << "Agenda de Contatos da UFxC" << endl;
        cout << "1. Inserir Registro" << endl;
        cout << "2. Remover Registro por Indice" << endl;
        cout << "3. Pesquisar Nomes por Substring" << endl;
        cout << "4. Listar Todos os Registros" << endl;
        cout << "5. Sair do Sistema" << endl;
        cout << "Digite uma das opcoes acima: " << endl;

        cin >> option;
        cin.ignore();
    
        switch(option) {

        case 1: {
            Contato novoContato = CriarContato();
            ListaContatos[registers] = novoContato;
            registers++;
            break;
        }

        case 2:
            remover_registro(ListaContatos, registers);
            break;

        case 3:
            pesquisar_nome_por_substring(ListaContatos, registers);
            break;

        case 4:
            ImprimirListaContatos(ListaContatos, registers);
            break;
        case 5:
            break;
        }

        if (option != 5) {
        cout << "\nPressinone [ENTER] para voltar para o menu principal" <<endl;
        cin.get();
        }
    }

    return 0;
}

Contato CriarContato()
{
    string nome,telefone;

    cout << "Digite o nome: ";
    getline(cin, nome);

    cout << "Digite o Telefone: ";
    getline(cin, telefone);

    Contato novo;
    novo.nome = nome;
    novo.telefone = telefone;

    return novo;
}

void remover_registro(Contato* ListaContatos, size_t& size) {

    cout << "------------------------------------" << endl;

        ImprimirListaContatos(ListaContatos, size);

        if (size == 0) {
            cout << "A lista está vazia." << endl;
            return;
        }

        cout << "Qual das opcões acima você deseja excluir(0 a " << size-1 << "): ";
        size_t indice;
        cin >> indice;

        if (indice >= 0 && indice < size) {
            for (size_t i = indice; i < size - 1; i++) {
                ListaContatos[i] = ListaContatos[i + 1];
            }

            size--;
            cout << "Contato removido com sucesso!" << endl;
        }

        else {
            cout << "Índice inválido!" << endl;
        }
    
    cout << "------------------------------------" << endl;
}

void pesquisar_nome_por_substring(Contato* ListaContatos, size_t size)
{
    string nome_pesquisado;
    bool encontrado = false;

    cout << "Qual nome você deseja procurar: " <<endl;
    cin >> nome_pesquisado;

    for (size_t i = 0; i<size;i++) {

    if (ListaContatos[i].nome.find(nome_pesquisado) != string::npos) {
        cout << "Nome encontrado: " << ListaContatos[i].nome << "| Telefone: " << ListaContatos[i].telefone <<endl;
        encontrado = true;
    }
}

    if (!encontrado) {
        cout << "Nome não encontrado, incluá o nome na lista." <<endl;
    }
}

void ImprimirListaContatos(Contato* ListaContatos, size_t size)
{
    cout << "------------------------------------" << endl;
    for(size_t i=0; i<size; i++)
    {
        cout << "Nome: " << ListaContatos[i].nome << "   Telefone: " << ListaContatos[i].telefone << endl;
    }
    cout << "------------------------------------" << endl;
}
