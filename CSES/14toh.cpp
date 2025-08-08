#include<iostream>

using namespace std;

void hanoi(int n,int start,int end){
    
    int other = 6 - (start + end);

    if(n==1){
        cout<<start<<" "<<end<<"\n";
    }else{

        hanoi(n-1,start,other);

        cout<<start<<" "<<end<<"\n";

        hanoi(n-1,other,end);

    }

}

int main(){

    int n;cin>>n;

    cout<<(1<<n)-1<<"\n";

    hanoi(n,1,3);

    return 0;
}