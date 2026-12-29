#include<stdio.h>
#include<stdlib.h>

//AtPos logic
 typedef struct  node
{
    int data;
    struct  node * next;
    
} NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first, int iNo) //1
{
    PNODE  newn =NULL;
     newn =(PNODE)malloc(sizeof(NODE));

     newn ->data =iNo;
     newn -> next =NULL;

     if(*first==NULL)
     {
       *first =newn;
     }
     else
     {
       newn ->next = *first;
       *first =newn ;
     }
}

void InsertLast(PPNODE first, int iNo)//2
{
    PNODE  newn =NULL;
    PNODE temp =NULL;

     newn =(PNODE)malloc(sizeof(NODE));

     newn ->data =iNo;
     newn -> next =NULL;

     if(*first==NULL)
     {
       *first =newn;
     }
     else
     {
       temp = *first;
       while(temp->next != NULL)
       {
         temp = temp -> next;
       }
       temp -> next =newn;
     }
}

void DeleteFirst(PPNODE first) //3
{
 PNODE  temp =NULL;
 if(*first ==NULL) //if LL is empty
 {
    return ;
 }
 else if((*first) -> next ==NULL) // IF LL contains 1 node
 {
    free(*first);
    *first = NULL;

 }
 else    // IF LL contains more then one node
 {
   temp =*first;
   *first =(*first) -> next;  // bracket comp
   free (temp);
 }
}

void DeleteLast(PPNODE first )//4
{
  PNODE  temp  =NULL;
  if(*first ==NULL) //if LL is empty
 {
    return ;
 }
 else if((*first) -> next ==NULL) // IF LL contains 1 node
 {
    free(*first);
    *first = NULL;
    
 }
 else    // IF LL contains more then one node
 {
   temp =*first;
   while(temp -> next -> next != NULL)
   {
     
   }
   free(temp->next);  // 
   temp -> next =NULL; // adhi cha hand khali  
 }   
}

void Display (PNODE first ) //5
{
 printf("Elements of they linked list are :\n");
 
 while(first !=NULL)
 {
    printf("|%d | ->",first ->data);
    first = first -> next;
 }
   printf("NULL\n");
}

int Count(PNODE first  ) //6
{ 
    int iCount =0;
    while(first !=NULL) //travels
 {
    iCount++;
    first = first -> next;
 }
    return iCount;
}
void InsertAtPos(PPNODE first,int iNo, int iPos) //7
{
  int iSize =0 ,i =0;
  PNODE temp =NULL;
  PNODE newn =NULL;

  iSize =Count(*first);

 if((iPos<1)|| (iPos> iSize+1))   // filter
 {
    printf(" Invalid Position\n");

    return ;
 }
 if(iPos ==1)   // first 
 {
  InsertFirst(first,iNo);
 }
 else if ( iPos ==iSize +1)
 {
   InsertLast(first ,iNo);
 }
 else
 {
  temp =*first;
  newn =(PNODE)malloc(sizeof(NODE));

  newn ->data = iNo ;
  newn-> next =NULL;

  for(i=1;i<iPos -1;i++)
  {
    temp = temp -> next;
  }

   newn -> next  = temp -> next ;  // rigth side aadhi write kraychi 
   temp -> next = newn;        // left ntr

 }
 
}

void DeleteAtPos(PPNODE first,int iPos)   //8
{

}

int main ()
{
    PNODE head =NULL;
    int iRet =0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

   Display(head);  //call by value 
   iRet = Count(head);
   printf(" Numberof  nodes are : %d\n ",iRet);

   InsertLast(&head,101);
   InsertLast(&head,111);
   Display(head);  //call by value 
   iRet = Count(head);
   printf(" Numberof  nodes are : %d\n ",iRet);

   InsertAtPos(&head,105,5);
   Display(head);  //call by value 
   iRet = Count(head);
   printf(" Numberof  nodes are : %d\n ",iRet);


    return EXIT_SUCCESS;
}