// Stack of Generic type

#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node *next;
};

template <class T>
class Stack
{
    public:
        struct node<T> *first;
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack object gets created succesfully\n";
    
    first = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: push(T iNo)
{
    struct node<T> *newn = NULL;  // node generic kraych ahe to simple nhi

    newn = new node<T>;   // change

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T Stack<T> :: pop()
{
    T iRet ;
    struct node<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first -> next;
        delete temp;

        iCount--;

        return iRet;
    }
}

template <class T>
void Stack<T> :: Display()
{
    struct node<T> * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";   // %d vgere nhi so no change
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack<char> *cobj = new Stack<char>();   // obj1
    Stack<double> *dobj = new Stack<double>();  // obj2

    cobj->push('A');
    cobj->push('B');
    cobj->push('C');
    cobj->push('D');


    cobj->Display();

    dobj->push(11.90);
    dobj->push(21.90);
    dobj->push(51.90);
    dobj->push(101.90);

    dobj->Display();

    cout<<"Removed element : "<<cobj->pop()<<"\n";
    cout<<"Removed element : "<<dobj->pop()<<"\n";

    cout<<" Number of element :"<<cobj->Count()<<"\n";
    cout<<" Number of element :"<<dobj->Count()<<"\n";

    delete cobj;
    delete dobj;

    
    return EXIT_SUCCESS;
    
}