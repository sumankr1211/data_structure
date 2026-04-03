#include<iostream>
using namespace std;

int binomial (int n , int r ){
    int arr[n+1][r+1];
    
    for(int i = 1 ; i<=n ; i++){
        for(int k = 1 ; k<= r ; k++){
            
            if(i==1 || k==0 || k==i){
                arr[i][k]=1;
            }
            else if(k==1){
                arr[i][k]=i;
            }
            else{
                arr[i][k]=arr[i-1][k-1]+arr[i-1][k];
            }

        }
    }
    return arr[n][r];
}





int main(){
    int n = 10;
    int k = 4;
    
    int res = binomial(n,k);

    cout << res << endl;
}