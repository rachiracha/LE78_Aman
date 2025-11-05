#include <stdio.h>
#include <ctype.h>

int main() {
    //p1
    int n;
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    int largest = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > largest) {
            largest = arr[i];
        }
    }
    
    printf("\nThe largest element in the array is: %d\n", largest);
    
    //p2
    char str[100];
    int vowelcount = 0;
    
    printf("\nEnter a string:");
    getchar();
    fgets(str, sizeof(str), stdin);
    
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelcount++;
        }
    }
    
    printf("\nNumber of vowels in the string: %d", vowelcount);
    
    
    return 0;
}