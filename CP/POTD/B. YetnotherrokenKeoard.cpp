#include <bits/stdc++.h>

void solve(){
    std::string s;
    std::cin >> s;
    //---------------------------TC->O(N)------------------
    int n = s.size();
    std::string ans;
    // Counter of B and b cases
    int count_B = 0, count_b = 0;
    for(int i=n-1; i>=0; i--){
        if(s[i] == 'B'){
            count_B++;
        }else if(s[i] == 'b'){
            count_b++;
        }else if(count_B > 0 && std::isupper(s[i])){
            count_B--;
        }else if(count_b > 0 && std::islower(s[i])){
            count_b--;
        }else{
            ans.push_back(s[i]);
        }
    }
    std::reverse(ans.begin(), ans.end());
    std::cout << ans << '\n';
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t;
    std::cin >> t;
    while(t--){
        solve();
    }
    return 0;
}

/*
    B. YetnotherrokenKeoard
    time limit per test1 second
    memory limit per test256 megabytes
    Polycarp has a problem — his laptop keyboard is broken.

    Now, when he presses the 'b' key, it acts like an unusual backspace: it deletes the last (rightmost) lowercase letter in the typed string. If there are no lowercase letters in the typed string, then the press is completely ignored.

    Similarly, when he presses the 'B' key, it deletes the last (rightmost) uppercase letter in the typed string. If there are no uppercase letters in the typed string, then the press is completely ignored.

    In both cases, the letters 'b' and 'B' are not added to the typed string when these keys are pressed.

    Consider an example where the sequence of key presses was "ARaBbbitBaby". In this case, the typed string will change as follows: "" →A
    "A" →R
    "AR" →a
    "ARa" →B
    "Aa" →b
    "A" →b
    "A" →i
    "Ai" →t
    "Ait" →B
    "it" →a
    "ita" →b
    "it" →y
    "ity".

    Given a sequence of pressed keys, output the typed string after processing all key presses.

    Input
    The first line of the input data contains an integer t
    (1≤t≤1000
    ), the number of test cases in the test.

    The following contains t
    non-empty lines, which consist of lowercase and uppercase letters of the Latin alphabet.

    It is guaranteed that each line contains at least one letter and the sum of the lengths of the lines does not exceed 106
    .

    Output
    For each test case, output the result of processing the key presses on a separate line. If the typed string is empty, then output an empty line.

    Example
    InputCopy
    12
    ARaBbbitBaby
    YetAnotherBrokenKeyboard
    Bubble
    Improbable
    abbreviable
    BbBB
    BusyasaBeeinaBedofBloomingBlossoms
    CoDEBARbIES
    codeforces
    bobebobbes
    b
    TheBBlackbboard
    OutputCopy
    ity
    YetnotherrokenKeoard
    le
    Imprle
    revile

    usyasaeeinaedofloominglossoms
    CDARIES
    codeforces
    es

    helaoard
*/