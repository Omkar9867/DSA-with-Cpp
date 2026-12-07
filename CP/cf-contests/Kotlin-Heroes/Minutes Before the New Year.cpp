#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int h, m;
        std::cin >> h >> m;
        //----------------------TC->O(1)-------------------
        int ans = 0;

        int remaining_hrs_to_min = (23 - h) * 60;
        int remaining_min = 60 - m;

        ans = remaining_hrs_to_min + remaining_min;
        
        std::cout << ans << '\n';
    }
    return 0;
}