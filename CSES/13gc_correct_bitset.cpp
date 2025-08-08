#include<iostream>
#include<bitset>
#include <math.h>

using namespace std;
typedef long long ll;

int main(){
    int n;cin>>n;
    int num=pow(2,n);
    //int num=(1<<n);


    for(int i=0;i<num;i++){
        bitset<16> binary(i^(i>>1));
        //https://cp-algorithms.com/algebra/gray-code.html
        //courtesy of the above site
        //https://algo.monster/liteproblems/89
        //Explanation why (i^(i>>1)) or (i^(i/2)) works
        string s=binary.to_string().substr(16-n);
        cout<<s<<"\n";
    }

}