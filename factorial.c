#include <stdio.h>
int facto(int n) {
    if ( n<= 1) 
        return 1; 
    return n * facto(n-1);
}

int main() { 
    int n; 
    printf("Enter a number to calculate its factorial: ");
    scanf("%d", &n);
    facto (n); 
    printf("factorial of %d is %d\n", n, facto(n));
    return 0 ; 
}