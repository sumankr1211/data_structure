/*
    set can be implemented using static array or dynamic array , set can be sotred or unsorted :
    here is implementation using dynamic array 
    for a unordered set find next is becoming complex so i am not implementing here 
    will implement in ordered set 
*/

#include <stdio.h>
#include <stdarg.h>
#include <algorithm>
#include "../Array/d_array.cpp"

class set{
    private : 
       d_array d ; 
    public :
        set(){
            return;
        }
        set(int count , ...){
            va_list ptr ;
            va_start(ptr,count);
            for(int i = 0 ; i<count ; i++){
                int t = va_arg(ptr,int);
                d.append(t);
            }
        }
        void iter_self(){
            d.iter_self();
        }
        int len(){
            return d.len();
        }
        int find(int k){
            int l = d.len();
            for(int i = 0 ; i<l ; i++){
                if(d.get(i)==k){
                    return i ;
                }
            }
            return -1;
        }
        void insert(int k){
            d.append(k);
            return;
        }
        void remove (int value){
            int index = find(value);
            if(index == -1){
                printf("Element not found \n");
                return ;
            }
            d.remove(index+1);
            return ;
        }
        int find_min(){
            if(d.len()==0){
                printf("Set empty");
                return -1;
            }
            else{
                int mini = d.get(0);
                for(int i = 1 ; i<d.len();i++){
                    mini = std::min(mini ,d.get(i));
                }
                return mini ;
            }
        }
        int find_max(){
            if(d.len()==0){
                printf("Set empty");
                return -1;
            }
            else{
                int maxi = d.get(0);
                for(int i = 1 ; i<d.len();i++){
                    maxi = std::max(maxi ,d.get(i));
                }
                return maxi ;
            }
        }
};

// int main(){
//     set a = {5 ,1 ,2 ,3 , 4 ,5};
//     a.iter_self();
//     printf("length of set : %d \n",a.len());
//     printf("3 at index : %d \n",a.find(3));
//     a.insert(199);
//     a.iter_self();
//     a.remove(20);
//     a.remove(4);
//     a.iter_self();
//     printf("minimum value: %d \n",a.find_min());
//     printf("minimum value: %d \n",a.find_max());
    
// }