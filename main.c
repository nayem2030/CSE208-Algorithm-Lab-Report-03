#include <stdio.h>

#define MAX_DIGITS 10  
#define MAX_SUM  81  


long long dp[MAX_DIGITS + 1][MAX_SUM + 1];

void buildTable(void) {
    int i, s, d;
    for (i = 0; i <= MAX_DIGITS; i++)
        for (s = 0; s <= MAX_SUM; s++)
            dp[i][s] = 0;

    dp[0][0] = 1;                      

    for (i = 1; i <= MAX_DIGITS; i++)   
        for (s = 0; s <= MAX_SUM; s++)
            for (d = 0; d <= 9 && d <= s; d++)
                dp[i][s] += dp[i - 1][s - d];
}


long long countUpTo(long long N, int S) {
    int digits[MAX_DIGITS + 1], len = 0, i, d, need, prefix = 0;
    long long temp = N, count = 0;

    if (N <= 0) return 0;

    while (temp > 0) {                
        digits[len++] = (int)(temp % 10);
        temp /= 10;
    }

    for (i = len - 1; i >= 0; i--) {
        for (d = 0; d < digits[i]; d++) {  
            need = S - prefix - d;
            if (need >= 0 && need <= MAX_SUM)
                count += dp[i][need];     
        }
        prefix += digits[i];           
        if (prefix > S) break;
    }
    if (prefix == S) count++;        
    return count;
}

int main(void) {
    FILE *fp = fopen("input.txt", "r");
    long long L, R;
    int S;

    if (fp == NULL) {
        printf("Error: cannot open input.txt\n");
        return 1;
    }
    fscanf(fp, "%lld %lld %d", &L, &R, &S);
    fclose(fp);

    buildTable();
    printf("Count: %lld\n", countUpTo(R, S) - countUpTo(L - 1, S));
    return 0;
}