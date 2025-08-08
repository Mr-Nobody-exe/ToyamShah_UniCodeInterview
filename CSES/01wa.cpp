#include<iostream>
using namespace std;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n;cin>>n;
    cout<<n<<" ";
    while(n!=1 && n>0){
        if(n%2==0){
            n/=2;
        }else{
            n=(3*n)+1;
        }
        cout<<n<<" ";
    }
    return 0;
}