#include <stdio.h>
#include <stdlib.h>

struct NoDuplo {
    struct NoDuplo *anterior;
    int dado;
    struct NoDuplo *proximo;
};

void inserirAntes(struct NoDuplo **head, int id_alvo, int novo_id) {
    struct NoDuplo *atual = *head;
    while (atual != NULL) {
        if (atual->dado == id_alvo) {
            struct NoDuplo *novo = (struct NoDuplo *)malloc(sizeof(struct NoDuplo));
            novo->dado = novo_id;
            novo->proximo = atual;
            novo->anterior = atual->anterior;

            if (atual->anterior != NULL) {
                atual->anterior->proximo = novo;
            } else {
                *head = novo;
            }
            atual->anterior = novo;
            return;
        }
        atual = atual->proximo;
    }
}

void imprimir(struct NoDuplo *head) {
    while (head != NULL) {
        printf("%d ", head->dado);
        head = head->proximo;
    }
    printf("\n");
}

int main() {
    struct NoDuplo *head = (struct NoDuplo *)malloc(sizeof(struct NoDuplo));
    struct NoDuplo *n2 = (struct NoDuplo *)malloc(sizeof(struct NoDuplo));

    head->dado = 500;
    head->anterior = NULL;
    head->proximo = n2;

    n2->dado = 600;
    n2->anterior = head;
    n2->proximo = NULL;

    inserirAntes(&head, 500, 100);
    imprimir(head);

    return 0;
}
