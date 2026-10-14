#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int main() {
        SetConsoleOutputCP(CP_UTF8);
        SetConsoleCP(CP_UTF8);

    string nome = "Roziel";
    int idade = 37;
    double altura = 1.80;
    
    cout << "O meu nome é " << nome << endl;
    cout << "Tenho " << idade << " anos." << endl;
    cout << "A minha altura é " << altura << " metros." << endl;

    cout << "Qual é o seu nome?";
        cin >> nome;

    cout << "Olá, " << nome << "!" << endl;

    return 0;
}