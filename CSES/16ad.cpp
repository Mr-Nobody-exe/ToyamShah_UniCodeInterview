#include <iostream>
#include<algorithm>


using namespace std;
typedef long long ll;

int n;

ll diff(int index,ll *a,ll sum1,ll sum2){
    if (index == n){
        return abs(sum1-sum2);
    }
    ll possibility1=diff(index +1,a,sum1+a[index],sum2);
    ll possibility2=diff(index +1,a,sum1,sum2+a[index]);
    return min(possibility1,possibility2);
}

int main(){
    cin>>n;
    ll a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    ll sum1=0;
    ll sum2=0;
    sort(a,a+n);
    reverse(a,a+n);
    cout<<diff(0,a,sum1,sum2);
}