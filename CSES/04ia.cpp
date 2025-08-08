#include<iostream>

using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;cin>>n;
    ll x[n];
    for(ll i=0;i<n;i++){
        cin>>x[i];
    }

    ll moves=0;

    for(ll i=1;i<n;i++){
        if(x[i]<x[i-1]){
            moves+=(x[i-1]-x[i]);
            x[i]=x[i-1];
        }
    }

    cout<<moves<<"\n";

    return 0;
}

