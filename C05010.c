#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>

int prime(long long n){
    if(n <2) return 0;
    if(n == 2) return 1;
    if(n % 2 == 0) return 0;
    for(int i=3; i * i <= n; i+= 2){
        if(n %i == 0) return 0;
    }
    return 1;
}
void solve(){
    long long n;
    scanf("%lld", &n);
    long long a[105][105] ;
    long long tmp;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%lld", &a[i][j]);
        }
    }
    long long res = 0;
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            if(prime(a[i][j]) == 1) res += a[i][j];
        }
    }
    printf("%lld", res);
    return;
}
int main(){
    long long t;
    // scanf("%lld", &t);
    // while(t--)
        solve();
    return 0;
}