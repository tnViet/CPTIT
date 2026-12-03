#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>


void solve(){
    long long n;
    scanf("%lld", &n);
    long long t = 1, l = 1, b = n, r = n;
    long long ptr = 1;
    long long a[105][105];
    while(l <= r && t <= b){
        for(int i=l; i <= r; i++){
            a[t][i] = ptr++;
        }
        t++;
        for(int i=t; i<=b; i++){
            a[i][r] = ptr++;
        }
        r--;
        for(int i=r; i>=l; i--){
            a[b][i] = ptr++;
        }
        b--;
        for(int i=b; i>=t; i--){
            a[i][l] = ptr++;
        }
        l++;
    }
     for(int i=1; i<=n; i++){
            for(int j=1; j<=n; j++){
                printf("%lld ", a[i][j]);
            }
            printf("\n");
        }
    
    return;
}
int main(){
    long long t;
    // scanf("%lld", &t);
    // for(int i=1; i<=t; i++){
    //     printf("Test %d:\n", i);
    //     solve();
    // }
    solve();
        return 0;
}