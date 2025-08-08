#include <iostream>
#include <algorithm>
#include <set>

using namespace std;

int main(){
    string s;
    cin>>s;

    set<string> possiblePermutations;

    int n=s.size();
    

    for(int i=0;i<n-1;i++){
        for(int j=i;j<n;j++){
            string t=s;
            swap(t[j],t[i]);
            for(int k=0;k<n;k++){
                possiblePermutations.insert(t);
                rotate(t.begin(),t.begin()+1,t.end());                
            }
        }   
        rotate(s.begin(),s.begin()+1,s.end());
    }

    cout<<possiblePermutations.size()<<"\n";
    for(auto it : possiblePermutations){
        cout<<it<<"\n";
    }
}