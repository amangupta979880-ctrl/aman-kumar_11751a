#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], str3[100];
    int length, cmpResult;

    // Input first string
    printf("Enter first string: ");
    scanf("%s", str1);  // Note: %s reads until space

    // Input second string
    printf("Enter second string: ");
    scanf("%s", str2);

    // strlen() - length of string
    length = strlen(str1);
    printf("Length of '%s' is %d\n", str1, length);

    // strcpy() - copy str1 into str3
    strcpy(str3, str1);
    printf("After copying, str3 = %s\n", str3);

    // strcat() - concatenate str1 and str2
    strcat(
