#include "header.h"
int insertatlast(Dlist**head,Dlist**tail,int data){
    Dlist* new=malloc(sizeof(Dlist));
    if(new==NULL)
        return FAILURE;
    new->digit=data;
    new->next=NULL;
    new->prev=(*tail);
    if(*head==NULL){
        *head=*tail=new;
    }
    else{
        (*tail)->next=new;
        (*tail)=new;
    }
    return SUCCESS;
}