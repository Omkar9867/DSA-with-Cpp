#include <bits/stdc++.h>

void solve(){
    int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<char>> arr(n, std::vector<char>(m, '.'));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            std::cin >> arr[i][j];
        }
    }
    //--------------------------TC->O(N*MlongN)-------------------
    std::sort(arr.begin(), arr.end());
    for(int i = 1; i < n; i++){
        for(int j = 0; j < m; j++){
            // brick here, but nothing directly below
            if(arr[i][j] == '#' && arr[i-1][j] == '.'){
                std::cout << "NO\n";
                return;
            }
        }
    }
    std::cout << "YES\n";
}


int main(){
    int t;
    std::cin >> t;
    while(t--){
        solve();
    }
    return 0;
}