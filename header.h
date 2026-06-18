#ifndef APC_H
#define APC_H
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define SUCCESS -1
#define FAILURE -2
typedef struct node{
    int digit;
    struct node* prev;
    struct node* next;
}Dlist;

typedef struct stack{
    Dlist* curr_dividend_head;
    Dlist* curr_dividend_tail;
    Dlist* bit_head;
    Dlist* bit_tail;
    struct stack* next;
}stacknode;

int validatenum(char* str);
int insertatfirst(Dlist**head,Dlist**tail,int data);
int insertatlast(Dlist**head,Dlist**tail,int data);
void print_list(Dlist* head);
void createlist(Dlist** head,Dlist**tail,char* str);
int compare(Dlist* head1,Dlist* head2);

Dlist* addition(char* str1,char*str2);
Dlist* add(Dlist* head1,Dlist*tail1,Dlist*head2,Dlist* tail2,Dlist**head,Dlist**tail);

Dlist* subtraction(char* str1,char* str2);
Dlist* sub(Dlist* head1,Dlist* tail1,Dlist* head2,Dlist*tail2,Dlist**head,Dlist**tail);

Dlist* multiplication(char* str1,char* str2);
Dlist* mul(Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2);

Dlist* division(char* str1,char*str2);
void divi(Dlist*head1,Dlist* tail1,Dlist* head2,Dlist* tail2,Dlist** quot,Dlist** rem);

Dlist* modulo(char* str1, char* str2);

#endif