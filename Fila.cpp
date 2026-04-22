#include <iostream>
#include <string>
#include <vector>
#include <cctype>// Biblioteca para manipulação de vetores

using namespace std;

// funçoes para a fila circular


class FilaCircular{

    vector<int> fila;
    int front;
    int rear; 
    int capacity;
    int current_size; 

// Métodos públicos para a fila circular
public:
    FilaCircular(int c)
    {
        capacity = c; 
        fila.resize(capacity);
        front = 0; 
        rear = -1; 
        current_size = 0; 
    }
// Verificar se a fila está cheia
    bool isFull()
    {
        return current_size == capacity;
    }
// Verificar se a fila está vazia
    bool isEmpty()
    {
        return current_size == 0;
    }
// Adicionar um elemento à fila
    void enqueue(int valor)
    {
        if (isFull())
        {
            cout << "Fila cheia!\n";
            return;
        }
        rear = (rear + 1) % capacity;// Atualizar o índice do último elemento de forma circular
        fila[rear] = valor;
        current_size++;
    }
// Remover um elemento da fila
    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Fila vazia!\n";
            return;
        }
        int removido = fila[front];
        front = (front + 1) % capacity;
        current_size--;
        cout << "Elemento " << removido << "removido da fila.\n";
    }
// Exibir os elementos da fila
    void display()
    {
        if (isEmpty())
        {
            cout << "Fila vazia!\n";
            return;
        }
        int pos = front;
        for (int i = 0; i < current_size; i++)
        {
            cout << fila[pos] << " ";
            pos = (pos + 1) % capacity;
        }
        cout << endl;
    }
// Obter a quantidade de espaços disponíveis na fila
    int getDisponivel()
    {
        return capacity - current_size;
    }
// Obter a quantidade de elementos na fila
    int getSize()
    {
        return current_size;
    }
// Obter o último elemento da fila
    void Back()
    {
        if (isEmpty())
        {
            cout << "Fila vazia!\n";
            return;
        }
        cout << "Último elemento: " << fila[rear] << endl;
    }
// Obter o primeiro elemento da fila
    void Front()
    {
        if (isEmpty())
        {
            cout << "Fila vazia!\n";
            return;
        }
        cout << "Primeiro elemento: " << fila[front] << endl;
    }
// Limpar a fila
    void clear()
    {
        front = 0;
        rear = -1;
        current_size = 0;
        cout << "Fila limpa!\n";
    }
};

int main(){

    // menu
    int cap;
    cout << "Digite a capacidade da fila: ";
    cin >> cap;

    FilaCircular filaEspera(cap); // Criando o objeto
    int n;
    do
    {
        // Verificar se a entrada é válida
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            n = 0;
        }
        cout << "======Fila de Espera======\n";
        cout << "1. inserir elemento na fila\n";
        cout << "2. remover elemento da fila\n";
        cout << "3. mostrar elementos da fila\n";
        cout << "4. verificar a quantidade de espaços disponíveis na fila\n";
        cout << "5. mostrar o primeiro elemento da fila\n";
        cout << "6. mostrar o último elemento da fila\n";
        cout << "7. limpar a fila\n";
        cout << "8. sair\n";
        cout << "Escolha uma opção: ";
        cin >> n;

        switch (n)
        {
        case 1:
            int valor;
            cout << "inserir elemento na fila\n";
            cin >> valor;
            filaEspera.enqueue(valor);
            break;
        case 2:
            cout << "remover elemento da fila\n";
            filaEspera.dequeue();

            break;
        case 3:
            cout << "mostrar elementos da fila\n";
            filaEspera.display();
            break;
        case 4:
            cout << "quantidade de espaços disponíveis:\n"
                 << cap - filaEspera.getSize() << endl;
            ;
            break;

        case 5:
            cout << "mostrar o primeiro elemento da fila\n";
            filaEspera.Front();
            break;
        case 6:
            cout << "mostrar o último elemento da fila\n";
            filaEspera.Back();
            break;
        case 7:
            cout << "limpar a fila\n";
            filaEspera.clear();
            break;
        case 8:
            cout << "sair\n";
            break;
        default:
            cout << "opção inválida\n";
        }

    } while (n != 8);

    return 0;
}