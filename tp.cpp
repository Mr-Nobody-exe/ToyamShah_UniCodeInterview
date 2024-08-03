#include <iostream>
using namespace std;

int main(){
    int x,input;
    string name;

    cout<<"Enter the name of student\n ";
    cin>>name;

    cout<<"Enter the marks\n";
    cin>>input;

    if(input<0){
        cout<<"The marks are invalid\n";
    }
    if(input>=0 && input<35){
        cout<<name<<" has Failed scoring\n"<<input<<" marks";
    }
    if(input>=35 && input<60){
        cout<<name<<" has achieved 2nd class scoring\n"<<input<<" marks";
    }
    if(input>=60 && input<75){ 
        cout<<name<<" has achieved 1st class scoring\n"<<input<<" marks";
    }
    if(input>=75 && input<=100){
        cout<<name<<" has passed with Distinction scoring\n"<<input<<" marks";
    }

    return 0;
}