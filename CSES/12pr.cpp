#include<iostream>
#include<algorithm>

using namespace std;
typedef long long ll;

int main(){
    string s;
    s.reserve(1'000'000); //reserves space for the full string in advance
    //this helps to make memory allocation efficient
    //chatgpt suggested it
    cin>>s;
    
    int c[26]={}; //declares an empty array for 26 characters
    //equivalent to c[26]={0,0,...,0,0};

    for(char x : s){
        c[x-'A']++;//i copied this loop from yt,its so clever
    }

    int c1=0;

    for(int i=0;i<26;i++){
        c1+=((c[i])&1);//int 1= 000001
        //doing bitwise and gives me the least significant bit(lsb)/rightmost bit
        //so if odd i will get 000001
        //if even i will get 000000
        //&1 is kinda equivalent to %2
    }
    

    if(c1>1){//if more than 1 odd frequency, a palindrome cannot be made
        cout<<"NO SOLUTION\n";
        return 0;
    }

    string t;//by default when you declare a string an empty string is created
    for(int i=0;i<26;i++){
        if(((c[i])&1)^1){
            // &1 ~~ %2
            // ^1 ~~ !
            //~~(!c[i]%2)
            //checking for even values
            for(int j=0;j<c[i]/2;j++){
                t+=(char)('A'+i);//you can add char to a string like this.
            }
        }
    }
    cout<<t;

    for(int i=0;i<26;i++){
        if(c[i]&1){
            for(int j=0;j<c[i];j++){
                cout<<char('A'+i);
            }
        }
    }

    reverse(t.begin(),t.end());
    cout<<t;
    
    return 0;
}