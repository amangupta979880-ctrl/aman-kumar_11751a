 #include <stdio.h>

int main() {
    // Integer type
    int age = 16;
    
    // Floating-point types
    float height = 5.7;
    double weight = 55.5;
    
    // Character type
    char grade = 'A';
    
    // String (array of characters)
    char name[] = "Alice";
    
    // Boolean type (C doesn't have a native bool, but we can use int)
    int isStudent = 1; // 1 = true, 0 = false

    // Display values using format specifiers
    printf("Integer (age): %d\n", age);           // %d for int
    printf("Float (height): %.2f\n", height);     // %f for float
    printf("Double (weight): %.2lf\n", weight);   // %lf for double
    printf("Character (grade): %c\n", grade);     // %c for char
    printf("String (name): %s\n", name);          // %s for string
    printf("Boolean (isStudent): %d\n", isStudent); // 1 = true, 0 = false

    return 0;
}
