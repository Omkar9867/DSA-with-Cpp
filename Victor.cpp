#include <bits/stdc++.h>

void solve(){
    std::string s1, s2;
    int v1, v2;
    std::cin >> s1 >> v1 >> s2 >> v2;
    //---------------------------
    if(v1 > v2){
        std::cout << s1 << '\n';
    }else if(v2 > v1){
        std::cout << s2 << '\n';
    }else{
        std::cout << "DRAW" << '\n';
    }
}

int main(){
    solve();
    return 0;
}