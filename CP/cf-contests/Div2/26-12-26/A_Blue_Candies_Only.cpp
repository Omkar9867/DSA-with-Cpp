#include <bits/stdc++.h>

void solve(){
    int n;
    std::cin >> n;
    std::string s;
    std::cin >> s;
    // ------------------------TC->O(N)----------------------
    int count = 0;
    for(int i=0; i<n-1; i++){
        if(s[i] == 'B'){
            count++;
        }else if(s[i] == 'R' && s[i+1] == 'R' || s[i] == 'R' && s[i+1] == 'B' || s[i] == 'B' && s[i+1] == 'R'){
            s[i+1] = 'B';
        }
    }
    if(s[n-1] == 'B'){
        count++;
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