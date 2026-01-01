#include<iostream>
using namespace std;

int main(){
    int totalrows;
    cin>>totalrows;
    for(int row=1;row<=totalrows;row++){
        for(int col=1;col<=totalrows-row;col++){
            cout<<" ";
        }
        for(int col=1;col<=row;col++){
            cout<<"* ";
        }
        cout<<endl;
    }

    for(int row = totalrows;row>=1;row--){
        for(int col=1;col<=totalrows-row;col++){
            cout<<" ";
        }
        for(int col=1;col<=row;col++){
            cout<<"* ";
        }
        cout<<endl;
    }
}