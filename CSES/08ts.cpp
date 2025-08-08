#include<iostream>
#include<vector>

using namespace std;
typedef long long ll;

int main(){


    ll n;cin>>n;

    if ((n*(n+1))%4!=0){
        cout<<"NO\n";
    }else{
        cout<<"YES\n";

        vector<ll> a,b;

        if((n+1)%4==0){
            a.push_back(1);
            a.push_back(2);
            b.push_back(3);

            for(ll k=4;k<=n;k+=4){
                a.push_back(k);
                if(k+3<=n)a.push_back(k+3);
            }

            for(ll k=5;k<=n;k+=4){
                b.push_back(k);
                if(k+1<=n)b.push_back(k+1);
            }


        }else{
            
        
            for(ll k=1;k<=n;k+=4){
                a.push_back(k);
                if(k+3<=n)a.push_back(k+3);
            }

            for(ll k=2;k<=n;k+=4){
                b.push_back(k);
                if(k+1<=n)b.push_back(k+1);
            }
        }
    
        
        
        cout<<a.size()<<"\n";
        for(auto it : a){
            cout<<it<<" ";
        }
        cout<<"\n";
        cout<<b.size()<<"\n";
        for(auto it : b){
            cout<<it<<" ";
        }
        cout<<"\n";
    }
return 0;
}