// stack of Charater
#include <iostream>
using namespace std;

struct node 
{
    char data;
    struct node *next;
};

class Stack
{
  public :
  struct node *first;
  int iCount;

   Stack();
   
   void push(char  iNo);
   
   char  pop();
   
   void Display();
   
   int Count();
   

};

 Stack :: Stack()  
{
 cout<<"Stack object gets connect succefully\n";
   first =NULL;
  int  iCount = 0;
}

//InsertFirst
void Stack :: push(char  iNo)
{
   struct node *newn =NULL;

    newn = new node;
    
   newn->data = iNo;
   newn->next= NULL;

   newn->next =first;
   first->next= newn; 

   iCount++;


}

// DeleteFirst
char  Stack :: pop()
{ 
    double iRet ='\0';

   struct node *temp =NULL;
    
    if(first=NULL)   // empty 
    {
      cout<<"stack is empty\n";
      return ((char )-1);
    }
    else
    {
      iRet = first->data;

      temp =first;
      first= first->next;
      temp =temp-> next;

    }
}

void Stack :: Display()
{
  struct node *temp = NULL;

  temp = first;

  while(temp != NULL)
  {
    cout<<temp->data<<"\n";
    temp =temp-> next;
  }
}

int Stack :: Count()
{
    return iCount;
}

int main()
{
    Stack *obj =new Stack();  //dynamic
    char  iRet ='\0';
    int Result =0;

    obj->push('A');
    obj->push('B');
    obj->push('C');
    obj->push('D');
    obj->push('E');
    obj->push('F');

    obj->Display();

    Result =obj->Count();
    cout<<"Number of element :"<<Result<<"\n";

    iRet= obj->pop();
    cout<<" Removed element :"<<iRet<<"\n";

    

    obj->Display();
    Result =obj->Count();
    cout<<"Number of element :"<<Result<<"\n";

    

  delete obj;

    return EXIT_SUCCESS;

}