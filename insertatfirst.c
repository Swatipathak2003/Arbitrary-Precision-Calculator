#include "header.h"
int insertatfirst(Dlist**head,Dlist**tail,int data){
    Dlist* new=malloc(sizeof(Dlist));
    if(new==NULL)
        return FAILURE;
    new->prev=NULL;
    new->digit=data;
    new->next=*head;
    if(*head==NULL){
        *head=*tail=new;
        return SUCCESS;
    }
    else{
        (*head)->prev=new;
        *head=new;
        return SUCCESS;
    }
}