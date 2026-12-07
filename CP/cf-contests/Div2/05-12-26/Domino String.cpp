#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::string s;
        std::cin >> s;
        //----------------------TC->O(N)-------------------
        // By the longest substring we can get the ans
        int ans = 1;
        for(int i = 1; i < n; i++){
            if(s[i-1] == s[i]){
                ans++;
            }else{
                break;
            }
        }
        
        std::cout << ans << '\n';
    }
    return 0;
}

/*
    A. Domino String
    time limit per test1 second
    memory limit per test256 megabytes
    Yousef has a string s
    of length n
    consisting of lowercase English letters.

    He can perform the following operation on s
    any number of times (possibly zero):

    Choose an index i
    (1≤i<|s|
    ) such that si≠si+1
    , and delete the character si+1
    from the string. (After the deletion, the remaining characters concatenate).
    Find the minimum possible length of the string s
    that Yousef can achieve.

    Input
    Each test contains multiple test cases. The first line contains the number of test cases t
    (1≤t≤500
    ). The description of the test cases follows.

    The first line of each test case contains a single integer n
    (1≤n≤100
    ) — the length of the string s
    .

    The second line of each test case contains a string s
    of length n
    consisting of lowercase English letters.

    Output
    For each test case, output a single integer — the minimum possible length of the string s
    .

    Example
    InputCopy
    5
    3
    aba
    4
    abaa
    5
    aabac
    4
    aaaa
    6
    zzxyzz
    OutputCopy
    1
    1
    2
    4
    2
    Note
    In the first test case (s="aba"
    ):

    Choose i=2
    (since s2='b'≠s3='a'
    ) and delete s3
    . The string becomes "ab"
    .
    Choose i=1
    (since s1='a'≠s2='b'
    ) and delete s2
    . The string becomes "a"
    , which has length 1
    .
    In the second test case (s="abaa"
    ), Yousef can use s2='b'
    to delete both 'a'
    characters to its right one by one ("abaa"→"aba"→"ab"
    ), and then use s1='a'
    to delete s2='b'
    ("ab"→"a"
    ), achieving a final length of 1
    .

    In the third test case (s="aabac"
    ), Yousef can reduce the string to "aa"
    of length 2
    (for example, "aabac"→"aaba"→"aab"→"aa"
    ). The first two characters "aa"
    are identical, so neither can ever be deleted.

*/