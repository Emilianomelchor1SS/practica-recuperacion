#include <stdio.h>
#include <stdlib.h>
#define MAX 4
int pila[MAX];
int tope = -1;

void push(int valor) {
    if (tope == MAX - 1) {
        printf("Error: la pila esta llena (overflow)\n");
        return;
    }
    tope++;
    pila[tope] = valor;
}int pop() {
    if (tope == -1) {
        printf("Error: la pila esta vacia (underflow)\n");
        return -1;
    }
    int valor = pila[tope];
    tope--;
    return valor;
}

int cola[MAX];
int frente = 0;
int final = -1;
int cantidad = 0;
void encolar(int valor) {
    if (cantidad == MAX) {
        printf("Error: la cola esta llena (overflow)\n");
        return;
    }
    final++;
    cola[final] = valor;
    cantidad++;
}

int desencolar() {
    if (cantidad == 0) {
        printf("Error: la cola esta vacia (underflow)\n");
        return -1;
    }
    int valor = cola[frente];
    frente++;
    cantidad--;
    return valor;
}
typedef struct Nodo {
    int dato;
    struct Nodo* siguiente;
} Nodo;
Nodo* cabeza = NULL;
void insertarLista(int valor) {
    Nodo* nuevo = (Nodo*)malloc(sizeof(Nodo));
    nuevo->dato = valor;
    nuevo->siguiente = cabeza;
    cabeza = nuevo;
}

  int main() {
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    printf("Estado de la pila -> Tope: %d | Valor en tope: %d\n", tope, pila[tope]);
   encolar(10);
    encolar(20);
    encolar(30);
    encolar(40);
    encolar(50);
    printf("Primero en salir de la cola: %d\n", desencolar());
    printf("Siguiente en la cola: %d\n", desencolar());
    insertarLista(50);
    insertarLista(60);
    printf("Cabeza de la lista: %d\n", cabeza->dato);
    insertarLista(50);
    insertarLista(60);
    printf("Cabeza de la lista: %d\n", cabeza->dato);

    printf("Sacando de la pila: %d\n", pop());
    printf("Sacando de la pila: %d\n", pop());
    printf("Sacando de la pila: %d\n", pop());
    printf("Sacando de la pila: %d\n", pop());
    printf("Intentando sacar de pila vacia: %d\n", pop());

    printf("Intentando sacar de cola vacia: %d\n", desencolar());

    return 0;
}
