#include <stdio.h>
#include <malloc.h>

struct nod {
    struct nod *left;
    char data;
    struct nod *right;
};

typedef struct nod NOD;
typedef NOD POKOK;

NOD *NodBaru(char item) {
    NOD *n;
    n = (NOD*) malloc(sizeof(NOD));
    if(n != NULL) {
        n->data = item;
        n->left = NULL;
        n->right = NULL;
    }
    return n;
}

void BinaPokok(POKOK **T) {
    *T = NULL;
}

typedef enum { FALSE = 0, TRUE = 1} BOOL;

BOOL PokokKosong(POKOK *T) {
    return((BOOL)(T == NULL));
}

void TambahNod(NOD **p, char item) {
    NOD *n;
    n = NodBaru(item);
    *p = n;
}

void preOrder(POKOK *T) {
    if(!PokokKosong(T)) {
        printf("%c ", T->data);
        preOrder(T->left);
        preOrder(T->right);
    }
}

void inOrder(POKOK *T) {
    if(!PokokKosong(T)) {
        inOrder(T->left);
        printf("%c ", T->data);
        inOrder(T->right);
    }
}

void postOrder(POKOK *T) {
    if(!PokokKosong(T)) {
        postOrder(T->left);
        postOrder(T->right);
        printf("%c ", T->data);
    }
}

int main()
{
    POKOK *pohon;
    char huruf;
    BinaPokok(&pohon);
    
    // Membangun pohon sesuai dengan analisis:
    // Struktur:     R
    //              / \
    //             A   E
    //            /
    //           S
    //          / \
    //         I   T
    
    // Root: R
    TambahNod(&pohon, huruf = 'R');
    
    // Left child dari R: A
    TambahNod(&pohon->left, huruf = 'A');
    
    // Left child dari A: S
    TambahNod(&pohon->left->left, huruf = 'S');
    
    // Left child dari S: I
    TambahNod(&pohon->left->left->left, huruf = 'I');
    
    // Right child dari S: T
    TambahNod(&pohon->left->left->right, huruf = 'T');
    
    // Right child dari R: E
    TambahNod(&pohon->right, huruf = 'E');
    
    printf("Tampilan secara PreOrder: ");
    preOrder(pohon);
    printf("\nTampilan secara InOrder: ");
    inOrder(pohon);
    printf("\nTampilan secara PostOrder: ");
    postOrder(pohon);
    printf("\n\n");
    
    return 0;
}
