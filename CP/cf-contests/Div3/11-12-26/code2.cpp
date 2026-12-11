#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; //No. of boxes
        std::cin >> n;
        std::vector<int> arr(n);
        for(int i=0; i<n; i++){
            std::cin >> arr[i];
        }
        //--------------------------TC->O(NlogN)--SC->O(N)----------------------
        std::unordered_map<int, int> mp;
        for(int i=0; i<n; i++){
            mp[arr[i]] = i;
        }
        std::sort(arr.rbegin(), arr.rend());
        int ans = mp[arr[0]];
        for(int i=1; i<n; i++){
            ans += abs(mp[arr[i]] - mp[arr[i-1]]);
        }

        std::cout << ans << '\n';
    }
    return 0;
}