#include<iostream>
using namespace std;

int main(){
    // int n;
    // n=5>2-2*4;
    // cout<<n;

    int row;
    int col;
    
    for(row=1;row<=5;row++){
        cout<<endl;
        
    
        for(col=1;col<=5;col++){
            // char c = 'a'+col-1;
            if(col>=row){
                cout<< col<<" ";

            }
            else{
                cout<<"  ";
            }
            
        }
    }
        
    



    // int n;
    // n=3>2;
    // n=1>1;
    // cout<<n;

    // int n;
    // cin>>n;


    // int first_number = 0;
    // int second_number = 1;
    // int current;
    // if(n==1){
    //     cout<<first_number;
    //     return 0;
    //     }
    //     if(n==2){
    //         cout<<second_number;
    //         return 0;
    //     }
    // for(int i = 3;i<=n;i++){
    //     current = first_number+second_number;
    //     first_number = second_number;
    //     second_number= current;

    // }

    // cout<<current;

    // return 0;
    // for(int num = 2;num<=n-1;num++){
    //     if(n%num == 0){
    //         cout<<"not a prime";
    //         return 0;
    //     }
        
    //     cout<<"a prime";

    //     return  0;
    // }

    // int number;
    // cout<<"Enter number to find its table: ";
    // cin>>number;

    // for(int i = 1;i<=10;i++){
    //     cout<<number*i<<endl;;
    // }
}