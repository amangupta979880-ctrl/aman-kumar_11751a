 #include <stdio.h>

int main() {
    int i;

    // Demonstrate continue
    printf("Demonstrating continue (skip number 5):\n");
    for(i = 1; i <= 10; i++) {
        if(i == 5) {
            continue;  // Skip the rest of the loop when i=5
        }
        printf("%d ", i);
    }

    printf("\n\n");

    // Demonstrate break
    printf("Demonstrating break (stop at number 5):\n");
    for(i = 1; i <= 10; i++) {
        if(i == 5) {
            break;  // Exit the loop when i=5
        }
        printf("%d ", i);
    }

    printf("\n");

    return 0;
}
