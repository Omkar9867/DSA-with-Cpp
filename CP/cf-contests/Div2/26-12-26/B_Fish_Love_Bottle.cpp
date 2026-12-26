#include <bits/stdc++.h>

void solve(){
    int n, m, l1, r1, l2, r2;
    std::cin >> n >> m >> l1 >> r1 >> l2 >> r2;
    // ------------------------TC->O(N)----------------------
    int fishCount = n;
    int catCount = m;
    while(fishCount && catCount){
        if(fishCount <=1){
            std::cout << "Cat" << '\n';
            return;
        }
        if(catCount <=1){
            std::cout << "Fish" << '\n';
            return;
        }
        int fishDiff = l1+1, catDiff = l2+1;
        // 1st move FIsh
        if(fishCount >= fishDiff){
            fishCount -= fishDiff;
            catCount += l1;
        }else{
            std::cout << "Cat" << '\n';
            return;
        }
        // 2nd move Cat
        if(catCount >= catDiff){
            catCount -= catDiff;
            fishCount += l2;
        }else{
            std::cout << "Fish" << '\n';
            return;
        }
    }
    if(fishCount == 0){
        std::cout << "Cat" << '\n';
    }else{
        std::cout << "Fish" << '\n';
    }
}

void solve2(){
    long long n, m, l1, r1, l2, r2;
    std::cin >> n >> m >> l1 >> r1 >> l2 >> r2;
//----------------------------TC->O()------------------------------
    std::string ans;
    if (n < l1 + 1) {
        ans = "Cat";
    }else if (m + l1 < l2+1) {
        ans = "Fish";
    }else if (l1 < l2) {
        ans = "Fish";
    }else if (l1 > l2) {
        ans = "Cat";
    }else { //Both are equal
        ans = (m < n - l1) ? "Fish" : "Cat";
    }

    std::cout << ans << '\n';
}

int main(){
    int t;
    std::cin >> t;
    while(t--){
        solve2();
    }

    return 0;
}