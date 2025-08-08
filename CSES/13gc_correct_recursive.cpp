#include<iostream>
#include<vector>
#include<math.h>
#include<algorithm>

using namespace std;

vector<string> graycode_n(int n){
    
    if(n==0){
        return {"0"};
    }else if(n==1){
        return {"0","1"};
    }else{

        vector<string> recAns=graycode_n(n-1);
        vector<string> mainAns;

        //copying the (n-1)th gray code to new vec and appending 0 to it
        for(string s : recAns){
            mainAns.push_back("0"+s);
        }

        //copying the same but in reverse and appending 1 to it instead
        reverse(recAns.begin(),recAns.end());
        for(string s : recAns){
            mainAns.push_back("1"+s);
        }

        return mainAns;
    }
}

int main(){

    int n;cin>>n;
    vector<string> graycode=graycode_n(n);
    for(string s : graycode){
        cout<<s<<"\n";
    }


    return 0;
}

