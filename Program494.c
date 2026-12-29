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
  PNODE newn =NULL;

  newn =( PNODE)(malloc(sizeof(NODE)));

  newn ->data =iNo;
  newn ->next =NULL;
  if(*first ==NULL)// if LL(linkedlist) is empty 
  {
    *first =newn; // direct function madhe call no use to head but head chalt nhi direct 
  }
  else // If LL contains atleast one node
  {
    newn ->next=*first;  // adi to set kraycha then head la addtres sangtaych 
    *first= newn;
  }
}

void InsertLast( PPNODE first ,int iNo) 
{
  PNODE newn =NULL;
  PNODE temp =NULL;
  newn =( PNODE)(malloc(sizeof(NODE)));

  newn ->data =iNo;
  newn ->next =NULL;
  if(*first ==NULL)// if LL(linkedlist) is empty 
  {
    *first =newn; // direct function madhe call no use to head but head chalt nhi direct 
  }
  else // If LL contains atleast one node
  {
    temp = *first;

    while(temp->next != NULL)
    {
      temp =temp->next;
    }
    temp ->next =newn;

  }
}

void Display(PNODE first) // PNODE because not modifie but modife the funtion then & of sometimes
{
 printf("Elements of the Linked List are :\n");

 while(first != NULL)
  {
     
      printf("|%d|->",first->data);
     first=first ->next;

   }
 printf("NULL\n");
}

int Count(PNODE first)
{
   int iCount =0;

   while(first != NULL)
  {
     
      iCount ++;
     first=first ->next;

   }
   return iCount;
}
int main()
{
   PNODE head= NULL;// pointer
   int iRet =0; 
   

  InsertFirst(&head,51);  // address modifie the term
  InsertFirst(&head,21);  // sequence is proper because srv first insert mhante
  InsertFirst(&head,11);

  Display(head); 

  iRet =Count(head);
   printf("Enter of node are : %d\n",iRet); //3

  InsertLast(&head,101);
  InsertLast(&head,111);
  InsertLast(&head,121);

  Display(head);

  iRet =Count(head);
  printf("Enter of node are : %d\n",iRet); //6
  

   return EXIT_SUCCESS;
}

// glassd