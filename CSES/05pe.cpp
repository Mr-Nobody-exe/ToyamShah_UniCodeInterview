#include<iostream>

using namespace std;
typedef long long ll;





int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;cin>>n;
    if (n==1){
        cout<<1;
    }else if (n==2||n==3){
        cout<<"NO SOLUTION";
    }else{
        if(n%2==0){
            for(ll i=n;i>0;i--){
                if(i<=(n/2)){
                    cout<<(2*i)<<" ";
                }else{
                    cout<<((2*i)-n-1)<<" ";
                }
            }
        }else{
            for(ll i=n;i>0;i--){
                if(i<=(n/2)){
                    cout<<(2*i)<<" ";
                }else{
                    cout<<((2*i)-n)<<" ";
                }
            }
        }
    }

    return 0;
}