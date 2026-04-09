/*
    Author : suman Kumar     
*/

/*
    -> d_array function take variable number of argument , with first argument being number of other argument
        eg . s_array(3,1 ,2 3);
    -> has function like 
    iter_self : 
    get (index):
    set (index , value):
    len () :
    remove (index):
*/
/*

    Note: Implementation:
    len and size of dynamic array are differnt ;
    dynamic array does not increases its size much often it only increases size if len == size ;

*/
#include<stdarg.h>
#include<stdio.h>
#include<stdlib.h>

typedef class d_array{
    private:
        int * arr ;
        int arr_len ;
        int arr_size ;

    public:
        d_array(){
            arr = (int *)malloc((1)*sizeof(int));
            arr_len = 0 ;
            arr_size = 1;
        }
    
        d_array(int count , ...){
            arr = (int *)malloc((2*count)*sizeof(int));
            arr_len = count ;
            arr_size = 2*count;

            va_list ptr ;
            va_start(ptr,count);
            for(int i = 0 ; i<count ; i++){
                arr[i]= va_arg(ptr,int);
            }
            va_end(ptr);
        }

        void iter_self(){
            for(int i = 0 ; i<arr_len ; i++){
                printf("%d ",arr[i]);
            }
            printf("\n");
            return;
        }

        int get(int index ){
            if(index>arr_len || index<0 ){
                printf("Invlid inedx : \n");
                return -1;
            }
            else{
                return arr[index];
            }
        }

        void set (int index ,int value ){
            if(index>arr_len || index<0 ){
                printf("Invlid inedx : \n");
                return;
            }
            else{
                arr[index]=value ;
            }
        }

        int len(){
            return arr_len;
        }

        void remove (int index){
            if(index<0 || index >arr_len){
                printf("Invalid index : \n");
                
            }
            for(int i = index ; i<arr_len ; i++){
                arr[i-1]=arr[i];
            }
            arr_len--;
        }

        void insert (int index , int value ){
            if(index < 0 || index > arr_len+1){
                printf("Invalid Index : \n");
                return;
            }
            if(arr_len == arr_size){
                 int * new_ptr = (int *)malloc((2*arr_size)*sizeof(int));
                 int * old_ptr = arr ;
                for(int i = 0 ; i<arr_len ; i++){
                    new_ptr[i]=arr[i];
                }
                arr = new_ptr ;
                free(old_ptr);
            }
            int temp ; 
            for(int i = arr_len ; i >=index ; i--){
                arr[i] = arr[i-1];
            }
            arr[index-1]=value ;
            arr_len++;
        }

        void append (int t){
            insert(arr_len+1 , t);
        }

        
}d_array;


/*
below code is just for testing above class 
*/
// int main(){
//     d_array a = {5,2,3,4,5,6};
//     a.iter_self();
//     s_array b(5,2,3,4,5,6);
//     b.iter_self();
//     a.len();
//     printf("length : %d \n",(a.len()));
//     a.remove(3);
//     a.iter_self();
//     a.insert(4,10);
//     a.iter_self();
//     a.insert(6,99);
//     a.iter_self();
// }
