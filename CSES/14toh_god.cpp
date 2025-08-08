#include<iostream>

using namespace std;

int main(){
    int n;cin>>n;
    int moves =int((1<<n)-1);
    cout<<moves<<"\n";

    for(int i=1;i<=moves;i++){
        cout<<((i&(i-1))%3)<<" "<<(((i|(i-1))+1)%3)<<"\n";
    }
    //https://en.wikipedia.org/wiki/Tower_of_Hanoi
    //see binary solution section

}