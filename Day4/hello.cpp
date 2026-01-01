#include<iostream>
using namespace std;

int main()
// hw question
{
    int row;
    int col;
    int total_rows;
    cin>>total_rows;

    for(row=1;row<=total_rows;row++){
        for(col=1;col<=row;col++){
            cout<<"*";

        }
        for(col=1;col<=2*total_rows-2*row;col++){
            cout<<" ";
        }

        for(col=1;col<=row;col++){
            cout<<"*";

        }
    cout<<endl;


    }


    for(row=1;row<=total_rows-1;row++){
        for(col=1;col<=total_rows-row;col++){
            cout<<"*";

        }
        for(col=1;col<=2*row;col++){
            cout<<" ";
        }
        for(col=1;col<=total_rows-row;col++){
            cout<<"*";
        }

        cout<<endl;
    }
    // for(row=total_rows;row>=1;row--){
    //     cout<<endl;

    //     // spaces
    //     for(col=1;col<=total_rows-row;col++){
    //         cout<<" ";
    //     }
    //         // for star print
    //     for(col=1;col<=2*row-1;col++){
    //             cout<<"*"; 
    //         }
        
    // }
}