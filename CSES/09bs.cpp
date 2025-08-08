#include<iostream>

using namespace std;
typedef long long ll;

int main(){
    ll n;cin>>n;
    const ll MOD=1e9+7;
    ll temp=1;

    for(ll i=0;i<n;i++){
        temp=(temp*2)%MOD;
    }
    cout<<temp;
}
    

