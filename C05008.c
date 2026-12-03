#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>


void solve(){
    long long n, m;
    scanf("%lld %lld", &n, &m);
    long long a[105][105] ;
    long long r[105] ={}, c[105] = {};
    long long maxc = -1, maxr = -1;
    long long col = 0, row = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            scanf("%lld", &a[i][j]);
            r[i] += a[i][j];
            c[j] += a[i][j];
            if(r[i] > maxr){
                maxr = r[i];
                row = i;
            }
        }
    }
    for(int j=0; j<m; j++){
        c[j] -= a[row][j];
        if(c[j] > maxc) {
            maxc = c[j];
            col = j;
        }
    }
    for(int i=0; i<n; i++){
        if(i != row){
            for(int j=0; j<m; j++){
                if(j != col){
                    printf("%lld ", a[i][j]);
                }
            }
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