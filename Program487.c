#include <stdio.h>
#include<stdlib.h>

#pragma pack(1)
 typedef  struct node 
{
    int data ;
    struct  node *next;
} NODE, *PNODE ,**PPNODE;

void InsertFirst( PPNODE first ,int iNo) //  first ->address of first   , first and iNo is varible// two time pointer so PPNode, no deto
{
  // logic
}
void InsertLast( PPNODE first ,int iNo) 
{
  // logic
}
void Display(PNODE first)
{

}
int main()
{
   PNODE head= NULL;// pointer 

  InsertFirst(&head,51);  // address modifie the term
  InsertFirst(&head,21);  // sequence is proper because srv firstinsert mhante
  InsertFirst(&head,11);

  Display(head); 
  InsertLast(&head,101);
  InsertLast(&head,111);
  InsertLast(&head,121);

  Display(head);

   return EXIT_SUCCESS;
}