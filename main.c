#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int option;
    FILE *list;
    do {
        printf("Select a option:\n");
        printf("1 - Add contact\n");
        printf("2 - Finf contact\n");
        printf("3 - Edit contact\n");
        printf("4 - Delete contact\n");
        printf("0 - Sair\n");
        scanf("%d", &option);
        switch (option) {
            case 1:
                addCont();
            break;
            case 2:
                searchCont();
            break;
            case 3:
                editCont();
            break;
            case 4:
                delCont();
            break;
            case 0:
                exit(0);
            default:
                printf("Invalid Option!");
        }
    } while (option != 0);

    return 0;
}

