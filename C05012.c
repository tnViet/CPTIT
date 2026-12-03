#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>


void solve(){
    long long n;
    scanf("%lld", &n);
    long long a[105][105], b[105][105], c[105][105] = {};
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            a[i][j] = j;
            b[j][i] = a[i][j];
        }
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            for(int k=1; k<=n; k++){
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            printf("%lld ", c[i][j]);

        }
        printf("\n");
    }

    
    return;
}
int main(){
    long long t;
    scanf("%lld", &t);
    for(int i=1; i<=t; i++){
        printf("Test %d:\n", i);
        solve();
    }
        return 0;
}