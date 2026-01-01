#include<iostream>
using namespace std;

int main(){
    // int n;
    // cin>>n;
    // int a=n%10;
    // cout<<a;

    int sum = 0;
    int num;
    cin>>num;
    // int ori = num;


    while(num){
        int digit = num%2;
        num=num/2;
        sum=sum*10+digit;
    }
    cout<<sum;

    num=sum;
    sum=0;
    while(num){
        int digit = num%10;
        sum=sum*10+digit;
        num=num/10;
    }
    // while(num){
    //     int digit = num%10;
    //     sum=sum*10+digit;
    //     num=num/10;

    //     if (ori==sum){
    //     cout<<" ap";
    //     }
    //     else{
    //         cout<<"not";
    //         return 0;
    //     }
    // }
    

    // cout<<sum;

    // return 0;
    // int digit = 0;
    // while (n!=0)
    // {
        // digit++;
        // n=n/10;
    // }
    // cout<<digit;
    
}