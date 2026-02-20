#include <stdio.h>
#include <stdlib.h>

typedef struct Element {
    int valeur;
    struct Element *suivant;
} Element;

typedef struct {
    Element *tete;
    Element *queue;
} File;

void initialiser(File *f)
{
    f->tete = NULL;
    f->queue = NULL;
}

void enfiler(File *f, int val)
{
    Element *nouveau = malloc(sizeof(Element));
    nouveau->valeur = val;
    nouveau->suivant = NULL;

    if (f->queue == NULL)
    {
        f->tete = nouveau;
        f->queue = nouveau;
    }
    else
    {
        f->queue->suivant = nouveau;
        f->queue = nouveau;
    }
}

int defiler(File *f)
{
    if (f->tete == NULL)
    {
        printf("File vide");
        return -1;
    }

    Element *temp = f->tete;
    int val = temp->valeur;

    f->tete = temp->suivant;

    if (f->tete == NULL)
        f->queue = NULL;

    free(temp);

    return val;
}

void afficher(File f)
{
    Element *courant = f.tete;

    printf("File : ");

    while (courant != NULL)
    {
        printf("%d ", courant->valeur);
        courant = courant->suivant;
    }

    printf("\n");
}

int taille(File f)
{
    int count = 0;
    Element *courant = f.tete;

    while (courant != NULL)
    {
        count++;
        courant = courant->suivant;
    }

    return count;
}

int main()
{
    File f1, f2;

    initialiser(&f1);
    initialiser(&f2);

    enfiler(&f1, 1);
    enfiler(&f1, 2);
    enfiler(&f1, 3);

    enfiler(&f2, 1);
    enfiler(&f2, 2);
    enfiler(&f2, 3);

    afficher(f1);
    afficher(f2);

    printf("Taille file 1 : %d\n", taille(f1));

    printf("Defile : %d\n", defiler(&f1));

    afficher(f1);


    return 0;
}