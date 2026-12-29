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
cout<<"Stack object gets connect succefully";
   first =NULL;
   iCount 0;


}

//InsertFirst
void Stack :: push(int iNo)
{
   struct node *newn =NULL;

    newn = new node;
    
   newn->data = iNo;
   newn->next= NULL;

   newn->next =first;
   first->next=newn; 

   iCount++;


}

// DeleteFirst
int Stack :: pop()
{
    return 0;
     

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
    Stack obj;
    int iRet =0;

    obj.push(11);
    obj.push(21);
    obj.push(51);
    obj.push(101);
    obj.push(111);
    obj.push(121);

    obj.Display();

    iRet =obj.Count();
    cout<<"Number of element :"<<iRet<<"\n";


    return EXIT_SUCCESS;

}