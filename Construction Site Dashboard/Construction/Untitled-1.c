#include <stdio.h>
#include<string.h>
int main() {
    int size;
    printf("Enter size of the arrays: ");
    scanf("%d", &size);
    int arr1[size], arr2[size], result[size];
    printf("Enter elements of first array:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr1[i]);
    }
    printf("Enter elements of second array:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr2[i]);
    }
    for (int i = 0; i < size; i++) {
        result[i] = arr1[i] ^ arr2[i];
    }
    printf("Result of XOR operation:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");
    return 0;
}