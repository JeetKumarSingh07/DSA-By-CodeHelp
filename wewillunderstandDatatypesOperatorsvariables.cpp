// #include <iostream>
// using namespace std;
// int main(){
//     int a;
//     cin>>a;

//     cout<<"The value of a is: "<<a<<endl;
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int a,b;
//     cin>>a>>b;
//     if(a>b){
//         cout<<"a is greater than b"<<endl;
//     }
//     else if(a<b){
//         cout<<"b is greater than a"<<endl;
//     }
//     else{
//         cout<<"a is equal to b"<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main (){
//     int a;
//     cin>>a;
//     if(a>0){
//         cout<<"the number is positive"<<endl;

//     }
//     else if(a<0){
//         cout<<"the number is negative "<<endl;
//     }
//     else{
//         cout<<"the number is zero"<<endl;
//     }
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    char a;
    cin>>a;
    if(a>='a' && a<='z'){
        cout<<"the character is lowercase"<<endl;
    }
    else if(a>='A' && a<='Z'){
        cout<<"the character is uppercase"<<endl;
    }
    else{
        cout<<"the character is not an alphabet"<<endl;
    }
    return 0;
}