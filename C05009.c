#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>


void solve(){
    long long n;
    scanf("%lld", &n);
    long long a[105][105] ;
    long long tmp;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%lld", &a[i][j]);
        }
        tmp = a[i][n-1-i];
        a[i][n-1-i] = a[i][i];
        a[i][i] = tmp;

    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("%lld ", a[i][j]);
        }
        printf("\n");
    }
    return;
}
int main(){
    long long t;
    // scanf("%lld", &t);
    // while(t--)
        solve();
    return 0;
}