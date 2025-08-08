#include <iostream>
#include <math.h>

using namespace std;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll n;cin>>n;
    ll fives=0;

    for(ll i=5;n>=i;i*=5){
        fives += (n/i) ;
    }    

    cout<<fives<<"\n";

    return 0;
}