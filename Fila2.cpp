#include <iostream>

using namespace std;

class Fila {
private:
    int *fila;
    int inicio;
    int fim;
    int capacidade;

public:
    Fila(int cap) {
       
        capacidade = cap + 1; 
        fila = new int[capacidade];
        inicio = 0;
        fim = 0; 
    }

    ~Fila() {
        delete[] fila;
    }

    void enfileirar(int valor) {
       
        if ((fim + 1) % capacidade == inicio) {
            return;
        }
        fila[fim] = valor;
        fim = (fim + 1) % capacidade;
    }

    int retirar() {
        if (inicio == fim) {
            return -1; 
        }
        int valor = fila[inicio];
        inicio = (inicio + 1) % capacidade;
        return valor;
    }

    void imprimir() {
        if (inicio == fim) {
            return;
        }
        int i = inicio;
        while (i != fim) {
            cout << fila[i] << ( ( (i + 1) % capacidade == fim ) ? "" : " " );
            i = (i + 1) % capacidade;
        }
        cout << endl;
    }
};

int main() {
    int opcao;
    Fila historico(100);

    while (cin >> opcao && opcao != 0) {
        switch (opcao) {
            case 1: {
                int acao;
                cin >> acao;
                historico.enfileirar(acao);
                break;
            }
            case 2: {
                int valor = historico.retirar();
                if (valor != -1) {
                    cout << valor << endl;
                }
                break;
            }
            case 3: {
                historico.imprimir();
                break;
            }
        }
    }
    return 0;
}