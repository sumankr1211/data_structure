/*
    Author : suman Kumar     
*/

/*
    -> s_array function take variable number of argument , with first argument being number of other argument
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
    since its a static array size == len ;

*/
#include<stdarg.h>
#include<stdio.h>
#include<stdlib.h>

typedef class s_array{
    private:
        int * arr ;
        int arr_len ;

    public:
        s_array(int count , ...){
            arr = (int *)malloc(count*sizeof(int));
            arr_len = count ;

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
            int * old_ptr = arr;
            int * new_ptr = (int *)malloc((arr_len-1)*sizeof(int));
            for(int i = 0 , j = 0 ; i< arr_len ; i++){
                if(i!=index){
                    new_ptr[j++]=arr[i];
                }
            }
            arr = new_ptr ;
            free(old_ptr);
            arr_len--;
        }

        
}s_array;



/*
    below code is just to check correctness of above class implementation
*/

// int main(){
//     s_array a = {5,2,3,4,5,6};
//     a.iter_self();
//     s_array b(5,2,3,4,5,6);
//     b.iter_self();
//     a.len();
//     printf("length : %d \n",(a.len()));
//     a.remove(3);
//     a.iter_self();
// }
