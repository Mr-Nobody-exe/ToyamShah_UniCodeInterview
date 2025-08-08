#include<iostream>

using namespace std;

const int n=8;
char board[n][n];
bool column[n]={0};
bool diag1[(2*n)-1]={0};
bool diag2[(2*n)-1]={0};
// int count=0;


void search(int x ,int &count){
    if(x==n){
        count++;
        return;
    }

    for(int y=0;y<n;y++){
        if(board[x][y]=='*'||column[y]||diag1[x+y]||diag2[n-(x-y)-1]){
            continue;
        }
        column[y]=diag1[x+y]=diag2[n-(x-y)-1]=1;
        search(x+1,count);
        column[y]=diag1[x+y]=diag2[n-(x-y)-1]=0;
    }
}

int main(){
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>board[i][j];
        }
    }
    
    search(0,count);
    cout<<count;
    return 0;
}