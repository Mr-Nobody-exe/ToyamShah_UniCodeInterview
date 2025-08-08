#include<iostream>

using namespace std;
typedef long long ll;
typedef unsigned long long ull;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;cin>>n;
    ll ans;
    // ll totalWays,attackingWays;
    ll v1,v2;
    for(int i=1;i<n+1;i++){
    //     totalWays=((i*i*i*i)-(i*i))/2;
    //     attackingWays=4*(i-1)*(i-2);

    //     ans = totalWays - attackingWays ; 
    //     ans=((((i*i)*((i*i)-1))/2)-(4*(i-1)*(i-2)));

        v1=((i*i)*((i*i)-9))/2;
        v2=(12*i)-8;
        ans=v1+v2;
        cout<<ans<<"\n";
    }
}