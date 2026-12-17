#include <stdio.h>
#include <stdlib.h>
#define MAX 4
int pila[MAX];
int tope = -1;

void push(int valor) {
    tope++;
    pila[tope] = valor;
}