#include <bits/stdc++.h>

bool checker(long long t, long long n, long long x, long long y){
    long long copies = 1;

    long long time = std::min(x, y);

    long long time_left = t - time;
    if (time_left < 0){
        return false;
    }

    copies += (time_left / x) + (time_left / y);

    return copies >= n;
}

int main(){
    long long n, x, y;
    std::cin >> n >> x >> y;

    long long l = 0, r = 1e10;
    long long ans = -1;

    while (l <= r){
        long long mid = l + (r - l) / 2;

        if (checker(mid, n, x, y)){
            ans = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }

    std::cout << ans << '\n';
    return 0;
}

/*
    C. Very Easy Task
    time limit per test2 seconds
    memory limit per test256 megabytes
    This morning the jury decided to add one more, Very Easy Problem to the problemset of the olympiad. The executive secretary of the Organizing Committee has printed its statement in one copy, and now they need to make n
    more copies before the start of the olympiad. They have two copiers at his disposal, one of which copies a sheet in x
    seconds, and the other in y
    seconds. (It is allowed to use one copier or both at the same time. You can copy not only from the original, but also from the copy.) Help them find out what is the minimum time they need to make n
    copies of the statement.

    Input
    The program receives three integers n
    , x
    , and y
    (1≤n≤2⋅108
    , 1≤x,y≤10
    ).

    Output
    Print one integer, the minimum time in seconds required to get n
    copies.

    Examples
    InputCopy
    4 1 1
    OutputCopy
    3
    InputCopy
    5 1 2
    OutputCopy
    4


*/