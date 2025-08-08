#include<iostream>
#include<vector>


using namespace std;

int main(){

    int n;cin>>n;

    vector<string> arr;

    if(n==0){
        arr.push_back("0");
    }else if(n>=1){
        
        arr.push_back("0");
        arr.push_back("1");

        //this loop will run n times
        //every iteration will generate 2*i codes from previous i codes
        for(int i=2;i<(1<<n);i=(i<<1)){
        //~for(int i=2;i<pow(2,n);i*=2)
        //1<<n means left shifting 0000001 n times i.e 2^n
        //i<<1 means left shifting i(binary) 1 time i.e multiplying by 2


            //duplicating and appending 1
            for(int j=i-1;j>=0;j--){
                arr.push_back((string)(arr[j]+"1"));  
            }

            //appending 0 to first half
            for(int j=0;j<i;j++){
                arr[j]=(string)(arr[j]+"0");
            }
        }
    }

    for(string s : arr){
        cout<<s<<"\n";
    }
    return 0;
}