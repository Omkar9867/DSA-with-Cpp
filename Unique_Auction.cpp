#include <bits/stdc++.h>

void solve(){
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for(int i=0; i<n; i++){
        std::cin >> a[i];
    }
    //---------------------------
    std::vector<int> freq(101, 0);
    for(int i=0; i<n; i++){
        freq[a[i]]++;
    }
    int ans = -1 , maxBid = -1;
    for(int i=0; i<n; i++){
        if(freq[a[i]] == 1 && a[i] > maxBid){
            maxBid = a[i];
            ans = i+1;
        }
    }
    std::cout << ans << '\n';
}

int main(){
    solve();
    return 0;
}

/*
Problem Statement
After a show, an auction is being held on the stage to determine a winning bidder.

There are 
N audience members numbered 
1 through 
N. Audience member 
i bids 
A 
i
​
  dollars.

The winning bidder is determined as follows. Determine whether there is a winning bidder. If there is, print the number of that audience member; otherwise, print 
−1.

If there are audience members whose bid was not made by anyone else, the one with the highest bid among them is the winning bidder. If there are no such audience members, there is no winning bidder.
Constraints
1≤N≤100
1≤A 
i
​
 ≤100
All input values are integers.
Input
The input is given from Standard Input in the following format:

N
A 
1
​
  
A 
2
​
  
⋯ 
A 
N
​
 
Output
Print the answer.

Sample Input 1
Copy
8
40 10 50 50 30 40 20 40
Sample Output 1
Copy
5
Three audience members, 
2, 
5, and 
7, made bids that no one else made. Among them, audience member 
5 made the highest bid.

Sample Input 2
Copy
7
30 30 10 20 10 20 30
Sample Output 2
Copy
-1
*/