#include<iostream>

using namespace std;




int main()
{
    int a = 10;
    for(int i = 1; i< a; i++){
       for(int j = i; j<=a;j--){
           if(i+j == a){
               cout<<"("<<j<<"+"<<i<<")";
           }
           
       }
       
   }
}
