#include<iostream>

using namespace std;

int main(){

    // just need to change value of n and we get fibbo naci upto some value 
    // observe how we are going bottom to up 
    // first we find fib of 0 and 1 then start from 2 to n ;


    int n = 10 ;

    int arr[n+1];
    arr[0]=1;
    arr[1]=1;
    for(int i = 2 ; i<=n ; i++){
        arr[i]=arr[i-1]+arr[i-2];
    }

}