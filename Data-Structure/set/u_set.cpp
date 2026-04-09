/*
    set can be implemented using static array or dynamic array , set can be sotred or unsorted :
    here is implementation using dynamic array 
*/

#include <stdio.h>
#include <stdarg.h>
#include "../Array/d_array.cpp"

class set{
    private : 
        d_array d ; 
    public :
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
}