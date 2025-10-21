#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo
{
    int valor;
    struct Nodo *siguiente;
} Nodo;

typedef struct Lista
{
    Nodo *inicial;
} Lista;

int _buscar(int elemento, Nodo *nodo_actual)
{
    if (nodo_actual == NULL)
    {
        return 0;
    }

    if (elemento == nodo_actual->valor)
    {
        return 1;
    }

    return _buscar(elemento, nodo_actual->siguiente);
}

int buscar(int elemento, Lista *lista)
{
    if (lista->inicial != NULL)
    {
        return _buscar(elemento, lista->inicial);
    }
    return 0;
}

int main()
{
    Lista *lista = malloc(sizeof(Lista));

    Nodo *nodo1 = malloc(sizeof(Nodo));
    Nodo *nodo2 = malloc(sizeof(Nodo));
    Nodo *nodo3 = malloc(sizeof(Nodo));
    Nodo *nodo4 = malloc(sizeof(Nodo));
    Nodo *nodo5 = malloc(sizeof(Nodo));

    lista->inicial = nodo1;
    nodo1->siguiente = nodo2;
    nodo2->siguiente = nodo3;
    nodo3->siguiente = nodo4;
    nodo4->siguiente = nodo5;

    nodo1->valor = 1;
    nodo2->valor = 2;
    nodo3->valor = 3;
    nodo4->valor = 4;
    nodo5->valor = 5;

    printf("%d\n", buscar(1, lista));
    printf("%d\n", buscar(3, lista));
    printf("%d\n", buscar(5, lista));
    printf("%d\n", buscar(6, lista));

    free(lista);
    free(nodo1);
    free(nodo2);
    free(nodo3);
    free(nodo4);
    free(nodo5);
}