#include <iostream>
#include <set>
#include <algorithm>

using namespace std;

void createPermutation(string s,set<string> &ans,int n){
    
    if(n==(s.size()-1)){
        ans.insert(s);
        return;
    }
    int index=n;

    for(int i=index;i<s.size();i++){
        swap(s[i],s[index]);
        createPermutation(s,ans,n+1);
        swap(s[i],s[index]);
    }
}



int main(){

    string s;
    cin>>s;

    set<string> listOfPermutations;

    createPermutation(s,listOfPermutations,0);
    
    cout<<listOfPermutations.size()<<"\n";
    for(auto it : listOfPermutations){
        cout<<it<<"\n";
    }
}