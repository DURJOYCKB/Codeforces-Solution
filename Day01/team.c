#include<stdio.h>

int main() {
    int n;
    scanf("%d", &n);  // Number of problems
    
    int count = 0;  // Count of problems they will implement

    for (int i = 0; i < n; i++) {
        int petya, vasya, tonya;
        scanf("%d %d %d", &petya, &vasya, &tonya);

        if (petya + vasya + tonya >= 2) {
            count++;  // At least two are sure
        }
    }

    printf("%d\n", count);  // Output the total number
    return 0;
}