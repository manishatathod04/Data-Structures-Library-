// Stack of integer
#include <iostream>
using namespace std;

struct node 
{
    int data;
    struct node *next;
};

class Stack
{
   Stack();
   
   void push(int iNo);
   
   int pop();
   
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
void Stack :: push(int iNo)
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
int Stack :: pop()
{ 
    int iRet =0;

   struct node *temp =NULL;
    
    if(first=NULL)   // empty 
    {
      cout<<"stack is empty\n";
    }
    else
    {
      iRet = first->data;

      temp =first;
      first= first->newt;
      temp =temp-> next;

    }
     

}

void Stack :: Display()
{
  struct node *temp = NULL;

  temp = first;

  while(temp != NULL)
  {
    cout<<temp->data\n;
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
    int iRet =0;

    obj->push(11);
    obj->push(21);
    obj->push(51);
    obj->push(101);
    obj->push(111);
    obj->push(121);

    obj->Display();

    iRet =obj->Count();
    cout<<"Number of element :"<<iRet<<"\n";

    obj->pop()
    cout<<" Removed element :"<<iRet<<"\n";
    obj->Display();

    iRet =obj->Count();
    cout<<"Number of element :"<<iRet<<"\n";

  delete obj;

    return EXIT_SUCCESS;

}