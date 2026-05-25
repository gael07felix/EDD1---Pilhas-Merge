#include <iostream>

using namespace std;

#define TAM 30


class PilhaVetor {
private:
    int topo;
    int dados[TAM];

public:
    PilhaVetor() {
        topo = -1;
    }

    bool vazia() {
        return topo == -1;
    }

    bool cheia() {
        return topo == TAM - 1;
    }

    void push(int valor) {
        if (!cheia()) {
            topo++;
            dados[topo] = valor;
        }
    }

    int pop() {
        if (!vazia()) {
            int valor = dados[topo];
            topo--;
            return valor;
        }
        return -1;
    }
};

struct No {
    int valor;
    No* prox;
};

class PilhaLista {
private:
    No* topo;

public:
    PilhaLista() {
        topo = NULL;
    }

    bool vazia() {
        return topo == NULL;
    }

    void push(int valor) {
        No* novo = new No;

        novo->valor = valor;
        novo->prox = topo;

        topo = novo;
    }

    int pop() {
        if (!vazia()) {
            No* aux = topo;
            int valor = aux->valor;

            topo = topo->prox;

            delete aux;

            return valor;
        }

        return -1;
    }
};


int main() {

    PilhaVetor pilhaParVetor;
    PilhaVetor pilhaImparVetor;

    PilhaLista pilhaParLista;
    PilhaLista pilhaImparLista;

    int numero;
    int anterior;

    cout << "Digite o 1 numero: ";
    cin >> numero;

    if (numero % 2 == 0) {
        pilhaParVetor.push(numero);
        pilhaParLista.push(numero);
    } else {
        pilhaImparVetor.push(numero);
        pilhaImparLista.push(numero);
    }

    anterior = numero;

    for (int i = 2; i <= TAM; i++) {

        do {
            cout << "Digite o " << i
                 << " numero (maior que "
                 << anterior << "): ";

            cin >> numero;

            if (numero <= anterior) {
                cout << "ERRO! O numero deve ser maior que o anterior.\n";
            }

        } while (numero <= anterior);

        anterior = numero;

        if (numero % 2 == 0) {

            pilhaParVetor.push(numero);
            pilhaParLista.push(numero);

        } else {

            pilhaImparVetor.push(numero);
            pilhaImparLista.push(numero);
        }
    }


    cout << "\n=====================================\n";
    cout << "PILHAS IMPLEMENTADAS COM VETOR\n";
    cout << "=====================================\n";

    cout << "\nPares em ordem decrescente:\n";

    while (!pilhaParVetor.vazia()) {
        cout << pilhaParVetor.pop() << " ";
    }

    cout << "\n\nImpares em ordem decrescente:\n";

    while (!pilhaImparVetor.vazia()) {
        cout << pilhaImparVetor.pop() << " ";
    }


    cout << "\n\n=====================================\n";
    cout << "PILHAS IMPLEMENTADAS COM LISTA\n";
    cout << "=====================================\n";

    cout << "\nPares em ordem decrescente:\n";

    while (!pilhaParLista.vazia()) {
        cout << pilhaParLista.pop() << " ";
    }

    cout << "\n\nImpares em ordem decrescente:\n";

    while (!pilhaImparLista.vazia()) {
        cout << pilhaImparLista.pop() << " ";
    }

    cout << "\n";

    return 0;
}