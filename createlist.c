#include "header.h"

void createlist(Dlist**head,Dlist**tail,char* str){
    if(str[0]=='+'|| str[0]=='-'){
        str=str+1;
    }
    int len=strlen(str);
    while(len>=4){
        int idx=len-4;
        int digit=0;
        for(int i=idx;i<len;i++){
            digit=digit*10+(str[i]-'0');
        }
        // printf("%d ",digit);
        insertatfirst(head,tail,digit);
        len=len-4;
    }
    if(len!=0){
        int digit=0;
        for(int i=0;i<len;i++){
            digit=digit*10+(str[i]-'0');
        }
        insertatfirst(head,tail,digit);
    }
    // Dlist* temp=*head;
    // while(temp!=NULL){
    //     printf("%d ",temp->digit);
    //     temp=temp->next;
    // }
    // printf("\n");
}