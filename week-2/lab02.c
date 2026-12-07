#include <stdio.h>
#include <stdlib.h>
/*
int main(void) {
    char line[20];

    printf("Enter your age: ");
    fgets(line, 20, stdin);
    int age = atoi(line);

    printf("Enter your GPA: ");
    fgets(line, 20, stdin);
    double gpa = atof(line);

    printf("age = %d, gpa = %.2f\n", age, gpa);
    return 0;
}\

int main(void) {
    int n = 5;

    printf("1");
    for (int i = 2; i <= n; i++) {
        printf(", %d", i);
    }
    printf("\n");
    return 0;
}
    
*/
int main(void) {
    printf("%d %d %d\n", 'A', 'a', '0');
    printf("%c\n", 'a' + 3);

    for (int i = 0; i < 5; i++) {
        printf("%c ", 'A' + i);
    }
    printf("\n");

    printf("Enter a character: ");
    int ch = getchar();

    if (ch >= '0' && ch <= '9') {
        printf("digit, value %d\n", ch - '0');
    } else {
        printf("not a digit\n");
    }
    return 0;
}

