#include "header.h"

int compare(Dlist* head1,Dlist* head2){
    Dlist* temp1=head1;
    Dlist* temp2=head2;
    int len1=0,len2=0;
    while(temp1!=NULL){
        len1++;
        temp1=temp1->next;
    }
    while (temp2!=NULL)
    {
        len2++;
        temp2=temp2->next;
    }
    if(len1>len2)
        return 1;
    else if(len2>len1)
        return 2;
    else{
        temp1=head1;
        temp2=head2;
        while(temp1!=NULL && temp2!=NULL){
            if((temp1->digit)>(temp2->digit))
                return 1;
            else if((temp1->digit)<(temp2->digit))
                return 2;
            else{
                temp1=temp1->next;
                temp2=temp2->next;
            }
        }
        return 0;
    }
    
}
