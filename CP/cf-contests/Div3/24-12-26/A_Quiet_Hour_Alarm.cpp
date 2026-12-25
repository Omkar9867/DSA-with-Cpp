#include <bits/stdc++.h>

void solve(){
    int a, d, l, r, k;
    std::cin >> a >> d >> l >> r >> k;
    //--------------------------TC->O(N)-------------------
    int alarmMin = a;
    while(k > 1){
        if(alarmMin >= l && alarmMin <= r){
            alarmMin = r+1;
        }
        
        alarmMin += d;
        k--;
    }
    if (alarmMin >= l && alarmMin <= r) {
        alarmMin = r + 1;
    }
    std::cout << alarmMin << '\n';
}


int main(){
    int t;
    std::cin >> t;
    while(t--){
        solve();
    }
    return 0;
}