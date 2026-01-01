
#include <iostream>
using namespace std;


int fibonanci(int num){
    int firstnumber=0;
    int secondnumber=1;
    int current;
    if(num==1){
        return 0;
    }
    if(num==2){
        return 1;
    }
    for(int i=3;i<=num;i++){
        current = firstnumber+secondnumber;
        firstnumber=secondnumber;
        secondnumber=current;
    }
    return current;
    // return 0;

}

int main(){
    int num;
    cin>>num;
    int n = fibonanci(num);
    cout<<n;
}



// void prime(int num) {
//     if (num <= 1) {
//         cout << "not a prime";
//         return;
//     }

//     for (int i = 2; i <= num; i++) {
//         if (num % i == 0) {
//             cout << "not a prime";
//             return;
//         }
//     }

//     cout << "it is a prime no.";
// }

// int main() {
//     int num;
//     cin>>num;
//     prime(num);
//     return 0;
// }


// int first_number = 0;
// int second_number = 1;
// int current;
// if(n==1){
//     cout<<first_number;
//         return 0;
//         }
//         if(n==2){
//             cout<<second_number;
//             return 0;
//         }
//     for(int i = 3;i<=n;i++){
//         current = first_number+second_number;
//         first_number = second_number;
//         second_number= current;

//     }

//     cout<<current;





// int avg(int num1,int num2){
    // int c = num1+num2;
    // int d = c/2;
    // return d;

// }
// long factorial(int num=5){
//     int fact=1;

//     for (int i = 1; i <=num; i++)
//     {
//         fact=fact*i;
        
//     }
//     cout<<fact;

    // return fact;
    
    
// }

// default parameters

// int main(){
//     // prime no.
//     int num;
//     cin>>num;
//     prime(num);


    
    
    
    // int num1;
    // int num2;
    // cin>>num1;
    // cin>>num2;

    // int ans = avg(num1,num2);
    // cout<<ans;
    // cin>>num;
    // factorial(num);
    // factorial();
    // int ans  = factorial(num);
    // cout<<ans;


    // int num;
    // cin>>num;
    // prints(num);

    // prints();

    // return 0;
// }