#include<iostream>

using namespace std;
typedef long long ll;

void solve(){
    ll y,x;cin>>y>>x;
    if(y==x){
        cout<<(x*y)-x+1<<"\n";
    }else if(y>x){
        if(y%2==0){
            cout<<(y*y)-x+1<<"\n";
        }else{
            cout<<((y-1)*(y-1))+x<<"\n";
        }
    }else if(x>y){
        if(x%2==1){
            cout<<(x*x)-y+1<<"\n";
        }else{
            cout<<((x-1)*(x-1))+y<<"\n";
        }
    }
}

int main(){
    
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        solve();
    }

    return 0;
}