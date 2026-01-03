#include<iostream>
using namespace std;

// int add(int num1,int num2){
//     return num1+num2;
// }

// int add(int num1,int num2,int num3){
//     return num1+num2+num3;
// }

// int main(){
//     cout<<add(2,3)<<endl;

//     cout<<add(4,5,6)<<endl;
//     return 0;
// }


// int main(){
//     int num1;
//     int num2;
//     cin>>num1;
//     cin>>num2;
//     int n = add(num1,num2);
//     cout<<n;
// }
// // table print
// // evenor odd
// // factorial
// // prime
// // 1 to number

// // void table(int num){
// //     for(int i =1;i<=10;i++){
// //         cout<<num*i<<" ";
// //     }
// //     return;

// // }

// // void isevenodd(int num){
// //     if(num%2==0){
// //         cout<<"even";
// //     }
// //     else{
// //         cout<<"odd";

// //     }
// //     return;
// // }

// // void factorial(int num){
// //     int total = 1;
// //     for (int i = 1; i <=num; i++)
    
// //         total=total*i;
// //         cout<<total;

    
// //     return;
    
// // }

// // void printvalue(int num){

// // }

// // int main(){
// //     int num;
// //     cin>>num;
// //     table(num);
// //     isevenodd(num);
// //     factorial(num);
// //     return 0;
// // }

// // int main(){
// //     int num;
// //     cin>>num;

// //     cout<<total<<" ";
// // }

// int add(int num1,int num2){
//     return num1+num2;
// }


// int add(int num1,int num2,int num3){
//     return num1+num2+num3;

// }


int main(){
    int arr[5];
    arr[0]=1;
    arr[1]=2;
    arr[2]=3;
    arr[3]=5;
    arr[4]=6;
    int sum =0;
    for (int i = 0; i <5; i++)
    {
        sum=sum+arr[i];
        
    }
    cout<<sum;
    

}