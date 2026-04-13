#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main ()
{
    int age;
    char sexe;
    printf("Veuillez entrer le sexe de l'habitant :");
    scanf("%c",&sexe);
    printf("Veuillez entrer l'age de l'habitant :");
    scanf("%d",&age);
    bool c1, c2;
    c1 = (sexe == 'H' && age >= 20);
    c2 = (sexe == 'F' && age >= 18 && age <= 35);
    if (c1 || c2)
        printf("L'habitant est imposable \n");
    else
        printf("L'habitant est non imposable \n");




    return 0;
}