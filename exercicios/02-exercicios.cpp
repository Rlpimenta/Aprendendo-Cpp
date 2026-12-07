#include <iostream>
#include <string>
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    string nome = "Roziel";
    const int idade = 37;
    const double altura = 1.80;
    
    cout << "O meu nome é " << nome << endl;
    cout << "Tenho " << idade << " anos." << endl;
    cout << "A minha altura é " << altura << " metros." << endl;

    cout << "Qual é o seu nome? ";
    if (!getline(cin, nome) || nome.empty()) {
        return 0;
    }

    cout << "Olá, " << nome << "!" << endl;

    return 0;
}
