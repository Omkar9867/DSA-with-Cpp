#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int a , b;
        std::cin >> a >> b;
        //------------------------------TC->O(N)---------------------------
        int g = std::__gcd(a,b);
        int ans = 1e9+5;

        for(int i = 1; i * i <= a; i++) {
            if(a % i == 0){
                if(g%i){
                    ans = std::min(ans, i);
                }
                if(g%(a/i)){
                    ans = std::min(ans, a/i);
                }
            }
        }
        for(int i = 1; i * i <= b; i++) {
            if(b % i == 0){
                if(g%i){
                    ans = std::min(ans, i);
                }
                if(g%(b/i)){
                    ans = std::min(ans, b/i);
                }
            }
        }
        if(ans == 1e9+5){
            std::cout << -1 << '\n';
        }else{
            std::cout << ans << '\n';
        }
    }
    return 0;
}

//Simply find smalles val viz:
// 1. Either divisor of a or b
// 2. Not divisible by gcd(a,b)

/*
B. Cut by GCD
time limit per test1.5 seconds
memory limit per test256 megabytes

You are given two positive integers a
 and b
. Find the smallest positive integer c
 such that gcd(a,c)≠gcd(b,c)
∗
. If there is no such number, output −1
.

∗
gcd(x,y)
 denotes the greatest common divisor (GCD) of integers x
 and y
.

Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤100
). The description of the test cases follows.

The only line of each test case contains two numbers a
, b
 (1≤a,b≤109
).

Output
For each test case, output the answer to the problem on a separate line.

Example
InputCopy
9
1 1
1 2
7 49
4 6
12 24
7 13
1 4
2 10
536870912 268435456
OutputCopy
-1
2
49
3
8
7
2
5
536870912
Note
In the first test case, a=b=1
, so the two GCDs are equal for every c
.

In the second test case, both GCDs are 1
 when c=1
. For c=2
, we have gcd(1,2)=1
 and gcd(2,2)=2
, so the smallest valid value is 2
.
*/