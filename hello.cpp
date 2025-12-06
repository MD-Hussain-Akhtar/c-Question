#include <iostream>
using namespace std;

int main() {
//    char a;
//    cout << "Enter a character: ";
//     cin >> a;
//   if (a>='a' and a<='z')
//   {
    
//     cout<<"the character is lowercase"<<endl;
//   }else if(a>='A' and a<='Z'){
//     cout<<"the character is uppercase"<<endl;
//   }else{
//     cout<<"the character is not an alphabet"<<endl;
//   }
  

//sum of number from 1 to n
    // int n=10;
    // int sum=0;
    // for (int  i = 0; i < n; i++)
    // {
    //     sum+=i;
    // }
    // cout<<"Toatal Add number="<<sum<<endl;

//sum all Odd a number from 1 to n using while loop
    // int n=10;
    // int sum=0;
    // for (int i = 0; i < n; i++)
    // {
    //     if (i%2!=0)
    //     {
    //         sum+=i;
    //         cout<<i<<endl;
    //     }
        
    // }
//check prime  number or note prime number 
//     while (true) {

//     int n;
//     cout<<"Enter a number to check prime or not prime=";
//     cin>>n;
    
//     bool isprime=true;
//     for (int i = 2; i*i <=n; i++)
//     {
//         if(n%i==0){
//             isprime=false;
//             break;
//         }
        
//     }
//     if (isprime)
//     {
//         cout<<"prime number"<<endl;
//     }else{
//         cout<<"not prime number"<<endl;
//     }
// }
   
//all prime number between 1 to n
    // int n;
    // cout<<"Enter a number to check prime or not prime=";
    // cin>>n;

    // for (int j = 2; j <= n; j++)
    // {
    //     bool isprime=true;
    //     for (int i = 2; i*i <=j; i++)
    //     {
    //         if(j%i==0){
    //             isprime=false;
    //             break;
    //         }
    //     }
    //     if (isprime)
    //     {
    //         cout<<j<<" ";
    //     }
    // }

//nested for loop pattern printing
    // int n=4;
    // for (int i = 1; i <=n; i++)
    // {
    //     int space=5;
    //     for (int j = 1; j <=space; j++)
    //     {
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

// sum of all number from 1 to n which are divide by 3  
//    int n;
//    int sum=0;
//    cout<<"Enter a number =";
//    cin>>n;
//    for (int i = 0; i < n; i++)
//    {
//     if(i%3==0){
//         sum+=i;
//     }
//    }
//     cout<<"Sum of all number from 1 to n which are divide by 3 ="<<sum<<endl;
//all fectoryal number from 1 to n
int n=10;
for (int i = 0; i <= n; i++)
{
    int fac=1;
    for (int j = 0; j <= i; j++)
    {
        fac+=fac*j;
    }
    cout<<"Fectoryal of "<<i<<" is "<<fac<<endl;
    
}


return 0;
}
