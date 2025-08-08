#include<iostream>

using namespace std;
typedef long long ll;

void solve(){
    ll a,b;cin>>a>>b;
    
    if((a==0)^(b==0)){
        cout<<"NO\n";
        return;
    }

    if((max(a,b)<=2*min(a,b))&&(((a%3)+(b%3))%3==0)){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;cin>>t;
    while (t--){
        solve();
    }
    

}