#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; //No. of keys
        std::cin >> n;
        std::vector<int> arr(n);
        for(int i=0; i<n; i++){
            std::cin >> arr[i];
        }
        //--------------------------TC->O(N)-----------------------
        int ans = INT_MAX;
        for(int i=0; i<n; i++){
            if(arr[i] % 3 == 2){
                ans = std::min(ans, arr[i]);
            }
        }
        if(ans == INT_MAX){
            std::cout << -1 << '\n';
        }else{
            std::cout << ans << '\n';
        }
    }
    return 0;
}