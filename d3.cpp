#include <bits/stdc++.h>
using namespace std;
using int64 = long long;
__int128 add128(__int128 a, __int128 b){ return a + b; }

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int K;
    string S;
    if(!(cin >> K)) return 0;
    cin >> S;
    int n = S.size();

    if(n % 2 == 1 || K > n/2){ cout << 0; return 0; }

    static __int128 dp[2][205][205];
    memset(dp, 0, sizeof(dp));
    dp[0][0][0] = 1;

    for(int i=0;i<n;i++){
        int cur = i & 1, nxt = cur ^ 1;
        memset(dp[nxt], 0, sizeof(dp[nxt]));
        for(int open=0; open<=K; open++){
            for(int mx=0; mx<=K; mx++){
                if(dp[cur][open][mx]==0) continue;
                __int128 val = dp[cur][open][mx];

          
                if(S[i]=='(' || S[i]=='?'){
                    if(open+1<=K){
                        int new_open=open+1;
                        int new_mx=max(mx,new_open);
                        dp[nxt][new_open][new_mx]+=val;
                    }
                }
            
                if(S[i]==')' || S[i]=='?'){
                    if(open>0){
                        int new_open=open-1;
                        dp[nxt][new_open][mx]+=val;
                    }
                }
            }
        }
    }

    __int128 res = dp[n&1][0][K];
  
    string out;
    if(res==0) out="0";
    else{
        while(res>0){ out.push_back('0'+res%10); res/=10; }
        reverse(out.begin(), out.end());
    }
    cout << out;
}
