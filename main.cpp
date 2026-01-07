#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() 
{
    vector<string> listaConvidados;
    string nomeDigitado;

    cout << "Digite os nomes dos convidados." << endl;
    cout << "Digite 'fim' para encerrar e ordenar." << endl;
    cout << "---------------------------------------" << endl;

    while (true) 
    {
        cout << "Nome: ";
        cin >> nomeDigitado;

        if (nomeDigitado == "fim") 
        {
            break;
        }

        listaConvidados.push_back(nomeDigitado);
    }

    sort(listaConvidados.begin(), listaConvidados.end());

    cout << "\n=== LISTA ORDENADA ===" << endl;
    for (int i = 0; i < listaConvidados.size(); i++) 
    {
        cout << i + 1 << ". " << listaConvidados[i] << endl;
    }

    return 0;
}