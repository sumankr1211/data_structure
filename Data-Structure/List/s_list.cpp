/*
    Author : Suman Kumar 
*/

/*
    In this file i will implement singly linked list and it various methods :
*/


#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>


 class node{
    public:
        int data ;
        node * next ;
    
};

class s_list{
    private:
        node * front ;
        node * end ;
        int list_len ;
        
        node * create_node(int value){  
            node *ptr = (node *)malloc(1*sizeof(node));
            ptr->data = value;
            ptr->next = NULL;
            return ptr;
        }
        
    public : 

        s_list(int count , ... ){
                va_list ptr;
                va_start(ptr,count);
                front = create_node (va_arg(ptr,int));
                end = front ;
                
                for(int i = 1 ; i<count ; i++){
                    insert_end(va_arg(ptr,int));
                }
                list_len = count ;
            }

        void insert_end(int value){
                node * ptr = create_node(value);
                end->next = ptr ;
                end = ptr ;
                list_len++;
            }
            
        void insert_front(int value){
                node * ptr = create_node(value);
                ptr->next = front;
                front = ptr ;
                list_len++;
            }
            
        void insert(int index ,int value){
                if(index==1){
                    insert_front(value);
                    return;
                }
                if(index== list_len + 1){
                    insert_end(value) ;
                    return;
                }
                node *ptr = create_node(value);
                node *befor = front , *after ;
                for(int i = 1 ; i<index ;i++){
                    befor = befor->next ;
                }
                after = befor ->next ;
                befor = ptr ;
                ptr->next = after ;
                list_len++;
            }

        int get(int index){
            if(index < 1 || index > list_len){
                printf("Invalid index : \n");
                return -1;
            }
            node *temp = front ;
            for(int i = 1 ; i<index ;i++){
                temp = temp->next ;
            }
            return temp->data ;
        }
        void set (int index ,int value){
            if(index < 1 || index > list_len){
                printf("Invalid index : \n");
                return ;
            }
            node *temp = front ;
            for(int i = 1 ; i<index ;i++){
                temp = temp->next ;
            }
            temp ->data  = value; 
        }

        void iter_self(){
            node * temp ;
            temp = front ;
            while(temp != NULL){
                printf("%d ",temp->data);
                temp = temp->next ;            
            }
            printf("\n");
        }

        void remove(int index ){
            if(index==1){
                front = front->next ;
                return;
            }
            
            node *temp = front ;
            for(int i = 2 ; i<index ; i++){
                temp = temp ->next ;
            }
            node * r = temp->next ;
            temp->next = r->next ;
            free(r);
            if(index == list_len){
                end = temp;
            }
            list_len--;
        }
};




/*
    below code is just to test correctness of above class method 
*/


// int main(){
//     s_list a = {5,1,2 ,3 ,4 ,5};
//     a.iter_self();
//     a.insert_end(10);
//     a.iter_self();
//     a.insert_front(10);
//     a.iter_self();
//     a.insert(1,99);
//     a.iter_self();
//     a.insert(9,99);
//     a.iter_self();
//     a.remove(9);
//     a.iter_self();
// }