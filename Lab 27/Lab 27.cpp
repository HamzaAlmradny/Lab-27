// Documentation Section

/*
File Name : Lab 27
Author : Hamza Alsayed Almradny
Version : V.1
Purpose : Pattern like right angle triangle with number increase by 1.
Date : 24/7/2025
*/





#include <iostream> 
using namespace std;

int main() {
    int rows; 
    int num = 1; 
    int i = 1;
   

    cout << "Enter a num: ";
    cin >> rows; 


   while ( i <= rows ) {
       int j = 1;
        while ( j <= i ) {
            cout << num << " "; 
            num++; 
            j++;
        }
        cout << endl;
        i++;
    }

    return 0; 
}

//for (i=1;i<=rows;i++){
// 
// for(j=1;j<=i;j++){
// cout<<num<<" ";
// num++;
// 
// }
// cout<<endl;
// }
