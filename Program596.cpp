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
    Stack<char>*obj = new Stack<char>();   // main madhe aapn generic nhi kru skt because  DT dya lagnar 
    char iRet = '\0';  // blackhsal
    int Result =0;

    obj->push('A');
    obj->push('B');
    obj->push('C');
    obj->push('D');
    obj->push('E');
    obj->push('F');

    obj->Display();

    Result  = obj->Count();
    cout<<"Number of elements : "<<Result <<"\n";

    iRet = obj->pop();
    cout<<"Removed element : "<<iRet<<"\n";
    
    obj->Display();

    Result  = obj->Count();
    cout<<"Number of elements : "<<Result <<"\n";
    
    return EXIT_SUCCESS;
    
}