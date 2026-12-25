#include <bits/stdc++.h>

void solve(){
    int n;
    std::cin >> n;
    std::vector<int> arr(n);
    for(int i=0; i<n; i++){
        std::cin >> arr[i];
    }
    //--------------------------TC->O(N)-------------------
    bool f = true;
    for(int i=0; i<n - 1; i++){
        if(abs(arr[i] - arr[i+1]) > 1){
            f = false;
            break;
        }
    }
    if(!f){
        std::cout << -1 << std::endl;
        return;
    }

    int count = 0;
    for(int i = 0; i < n; i++){
        bool l = i == 0 || arr[i-1] >= arr[i];
        bool r = i == n-1 || arr[i+1] >= arr[i];

        if(l && r){
            count++;
        }
    }
    std::cout << count << '\n';
}


int main(){
    int t;
    std::cin >> t;
    while(t--){
        solve();
    }
    return 0;
}