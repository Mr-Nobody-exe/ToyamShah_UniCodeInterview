#include<iostream>
using namespace std;
typedef long long ll;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;cin>>n;
    
    ll a;
    ll sum=0;
    for(ll i=0;i<n-1;i++){
        cin>>a;
        sum+=a;
    }

    cout<<((n*(n+1))/2)-sum;
    return 0;
}