#include <bits/stdc++.h>

void solve(){
    int n;
    std::cin >> n;
    std::map<int, int> mp;
    for(int i=0; i<n; i++){
        int x;
        std::cin >> x;
        mp[x]++;
    }
    //--------------------------TC->O(N)-------------------
    int ans = 0;
    while (!mp.empty()){
        auto it = *mp.begin();
        mp.erase(mp.begin());
        if(mp.empty()){
            ans += it.second * (it.second - 1)/2;
            break;
        }
        if(it.second > 1){
            ans += it.second - 1;
            mp[it.first + (it.first & -it.first)] += it.second - 1;
        }
    }
    
    std::cout << ans << '\n';
}


int main(){
    int t;
    std::cin >> t;
    while(t--){
        solve();
    }
    return 0;
}