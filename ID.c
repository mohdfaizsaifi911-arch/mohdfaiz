#include <stdio.h>

int main() {
    while(1){
    char name[50], roll[20], branch[20];
    int semester;

    printf("Enter name: ");
    scanf(" %[^\n]", name);

    printf("Enter roll number: ");
    scanf("%s", roll);

    printf("Enter branch: ");
    scanf("%s", branch);

    printf("Enter semester: ");
    scanf("%d", &semester);

    printf("\n==============================\n");
    printf("      STUDENT ID CARD\n");
    printf("==============================\n");
    printf(" Name     : %s\n", name);
    printf(" Roll No  : %s\n", roll);
    printf(" Branch   : %s\n", branch);
    printf(" Semester : %d\n", semester);
    printf("==============================\n");
    }

    

    return 0;
}
