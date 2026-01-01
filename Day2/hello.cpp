#include<iostream>
using namespace std;

int main()

{
    int n;
    cin>>n;
    for(int i = n;i<=10;i++){
        if(i%1==0){
            if(i%n==0){
                cout<<"it is prime no.";
            }

        }
        else
        cout<<"not a prime no.";
    }


    // int sum;
    // sum = 0;
    // for(int i = 1 ;i<=10;i++){
    //     sum=sum+i;
    // }
    // cout<<sum;
    // for(int i = 1;i<=20;i++){
    //     if(i%2==0){
    //         cout<<i<<endl;
    //     }
        
    // }


    // int i;
    // cin>>i;

    // for(int n =1;n<=i;n++){
    //     cout<<n<<endl;
    // }
    // int year;
    // cin>>year;

    // if(year%4==0){
    //     cout<<"A leap Year";
    // }
    // else if(year%4==0 && year%100!=0)
    // cout<<"Leap Year";

    // else
    // cout<<"not a leap year";


    // int a,b;
    // cin>>a;
    // cin>>b;
    // int c;
    // c=a+b;
    // cout<<"Your output is "<< c;
// int a = 30;

// if(a%3==0){
//     cout<<"Divisible by 3";

// }
// else if(a%5==0){
//     cout<<"divisible by 5";
// }

// else{
//     cout<<"neither divisible by 5 or 3";
// }

    // char c = 'i';
    // if(c=='a'){
    //     cout<<"vowel";
    // }

    // else if(c=='e'){
    //     cout<<"vowel";
    // }

//     else if(c=='i'){
//         cout<<"vowel";
//     }

//     else if(c=='o'){
//         cout<<"vowel";
//     }

//     else if(c=='u'){
//         cout<<"vowel";
//     }
//     else{
//         cout<<"not a vowel";
//     }

}