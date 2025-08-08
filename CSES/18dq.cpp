#include<iostream>
#include<cmath>
#include<vector>
#include<algorithm>

using namespace std;
typedef long long ll;
typedef unsigned long long ull;

//Debugging Code Template Start
//Courtesy https://codeforces.com/blog/entry/68809

void __print(int x) {cerr << x;}
void __print(long x) {cerr << x;}
void __print(long long x) {cerr << x;}
void __print(unsigned x) {cerr << x;}
void __print(unsigned long x) {cerr << x;}
void __print(unsigned long long x) {cerr << x;}
void __print(float x) {cerr << x;}
void __print(double x) {cerr << x;}
void __print(long double x) {cerr << x;}
void __print(char x) {cerr << '\'' << x << '\'';}
void __print(const char *x) {cerr << '\"' << x << '\"';}
void __print(const string &x) {cerr << '\"' << x << '\"';}
void __print(bool x) {cerr << (x ? "true" : "false");}

template<typename T, typename V>
void __print(const pair<T, V> &x) {cerr << '{'; __print(x.first); cerr << ','; __print(x.second); cerr << '}';}
template<typename T>
void __print(const T &x) {int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? "," : ""), __print(i); cerr << "}";}
void _print() {cerr << "]\n";}
template <typename T, typename... V>
void _print(T t, V... v) {__print(t); if (sizeof...(v)) cerr << ", "; _print(v...);}
#ifndef ONLINE_JUDGE
#define debug(x...) cerr << "[" << #x << "] = ["; _print(x)
#else
#define debug(x...)
#endif

//Courtesy https://codeforces.com/blog/entry/68809
//Debugging Code Template End

int main(){
    int q;cin>>q;
    while(q--){
        ull k;cin>>k;
        vector<ull> ranges;
        ull tens=1;
        for(ull i=1;i<17;i++){
            ranges.push_back(9*i*tens);
            tens*=10;
        }
        
        ull to_be_sub=0;

        int digits=1;
        for(int i=0;i<16;i++){
            if((k>to_be_sub)&&(k>(to_be_sub+ranges[i]))){
                to_be_sub+=ranges[i];
                digits++;
            }else{
                break;
            }
        }
        debug(digits);
        debug(to_be_sub);
        tens=1;
        for(int i=0;i<digits-1;i++){
            tens*=10;
        }
        debug(tens);
        ull x=(k-to_be_sub-1)/digits;debug(x);
        ull num=tens+x;debug(num);

        vector<int> dig;
        while(num){
            dig.push_back(num%10);
            num/=10;
        }
        reverse(dig.begin(),dig.end());
        debug(dig);
        ull req=(k-to_be_sub-1)%digits;
        cout<<dig[req]<<"\n";
    }
}