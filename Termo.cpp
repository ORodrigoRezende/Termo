#include <bits/stdc++.h>
using namespace std;

bool igualIgnoreCase(char a, char b) {
    return tolower(a) == tolower(b);
}

int main(){
    ifstream fin("entrada.txt");
    if (!fin.is_open()) {
        cerr << "Erro ao abrir entrada.txt\n";
        return 1;
    }

    int qtd = 0;
    string palavra;
    while (fin >> palavra) {
        qtd++;
    }

    if (qtd == 0) {
        cout << "Arquivo vazio.\n";
        return 0;
    }

    srand(time(nullptr));
    int idx = rand() % qtd;

    fin.clear();
    fin.seekg(0);
    for (int i = 0; i <= idx; i++) {
        fin >> palavra;
    }
    cout << "\tTermo\n\nTente encontrar uma palavra que possui 5 letras\nLetra + * Letra lugar Certo\nLetra + ? Letra pertence a palavra\n? Letra não pertence a palavra\n\n";
    int t = 6;
    bool achou = false;

    while (t > 0 && !achou) {
        string palavra2;
        cin >> palavra2;

        if (palavra2.size() != 5) {
            cout << "Digite exatamente 5 letras!\n";
            continue;
        }

        bool acertouTodas = true;

        for (int i = 0; i < 5; i++) {
            if (igualIgnoreCase(palavra2[i], palavra[i])) {
                cout << palavra[i] << "* "; // letra certa no lugar certo
            } else {
                bool existe = false;
                for (int j = 0; j < 5; j++) {
                    if (igualIgnoreCase(palavra2[i], palavra[j])) {
                        existe = true;
                        break;
                    }
                }
                if (existe) {
                    cout << palavra2[i] << "? "; // letra existe mas posição errada
                } else {
                    cout << "?  "; // letra não existe
                }
                acertouTodas = false;
            }
        }

        cout << "\n";

        if (acertouTodas) {
            achou = true;
            break;
        }

        t--;
        cout << "Tentativas restantes: " << t << "\n";
    }

    if (achou) {
        cout << "\nParabéns você achou a palavra " << palavra << "\n";
    } else {
        cout << "\nGame Over :( A palavra era: " << palavra << "\n";
    }
    fin.close();
    return 0;
}