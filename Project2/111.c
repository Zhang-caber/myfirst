#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
    int n;
    while (scanf("%d", &n) != EOF) {
        long long fact = 1;
        for (int i = 1; i <= n; i++) {
            fact *= i; 
        }
        printf("%lld\n", fact);
    }
    return 0;
}
