// Doubly circular linked list
    #include <iostream>
    using namespace std;

    #pragma pack(1)
    typedef struct node 
    {
      int data ;
      struct node *next;
      struct node *prev;
      
    }NODE,*PNODE;

    #pragma pack(1)
    class  DoublyCL
    {
      public:
          PNODE first  ;
          PNODE  last ;
          int iCount;
      DoublyCL()
      { 
        cout<<"Object of DoublyLL gets created successfully\n";
        first = NULL;
        last = NULL;
        iCount =0;
      }
      void InsertFirst(int iNo)
      {
        PNODE newn= NULL;
        newn =new node;

        newn -> data =iNo;
        newn->next = NULL;
        newn -> prev = NULL;

      if((first==NULL) && (last ==NULL)) /// LL  is empty
      {
        first = newn;
        last = newn;

      }
      else   // one LL
      {
        newn -> next = first;
        (first) -> prev = newn ;
        first = newn;

      }
          (last) -> next = first;
          (first) -> prev = last;

          iCount++;

      }
      void InsertLast(int iNo)
      {
        PNODE newn= NULL;
        newn =   new node;

      newn -> data =iNo;
      newn->next = NULL;
      newn -> prev = NULL;

      if((first==NULL) && (last==NULL)) /// LL  is empty
      {
        first = newn;
        last = newn;

      }
      else   // one LL
      {
        (last) -> next = newn ;
        newn -> prev = last ;
        last = newn ;


      }
          (last) -> next = first;
          (first) -> prev = last;

          iCount++;
      }
      void InsertAtPos(int iNo,int iPos)
      {
        PNODE newn = NULL;
        PNODE temp  =NULL;
        int i=0;

    if((iPos<1)||(iPos>iCount +1))
    {
      printf("Invalid Position \n");
        return ;
    }

    if(iPos ==1)
    {
      InsertFirst(iNo);
    }
    else if(iPos ==iCount+1)
    {
      InsertLast(iNo);
    }
    else
    {
      newn  = new node;

      newn -> data =iNo;
      newn -> next =NULL;
      newn -> prev =NULL;

      temp =  first;  // hold addres  first

      for(i=1;i<iPos-1;i++)
      {
        temp = temp -> next;
      }

        newn -> next =temp -> next ;
        temp -> next -> prev =newn;
        temp -> next = newn ;
        newn -> prev = temp;

        iCount++;
      }

      
      }

      void DeleteFirst()
      {
        if((first ==NULL) && (last ==NULL))
      {
        return ;
      }
      else if(first == last)
      {
        delete(first);
        first =NULL;
        last = NULL;
      }
      else
      {
        first  = (first) -> next;
        delete( (first) -> prev);

      (last) -> next= first;
      (first) -> prev = last;

        }

          iCount--;
      }
      void DeleteLast()
      {
        PNODE temp =NULL;
        if((first ==NULL) && (last ==NULL))
      {
        return ;
      }
        else if(first == last)
      {
        delete(first);
        first =NULL;
        last = NULL;
      }
      else
      {
        temp = last;
        last  =(last) -> prev;  
        delete temp;

        (last) -> next = first;
        (first) -> prev = last;
      }
      iCount --;
      }
      void DeleteAtPos(int iPos)
      {
        PNODE temp =NULL ;
        int i=0;
        
    
    if((iPos<1)||(iPos>iCount))
    {
      printf("Invalid Position \n");
        return ;
    }

    if(iPos ==1)
    {
      DeleteFirst();
    }
    else if(iPos ==iCount )
    {
      DeleteLast();
    }
    else
    {

      temp = first;  // hold addres  first

      for(i=1;i<iPos-1;i++)
      {
        temp = temp -> next;
      }
      
        PNODE target =temp -> next;

        temp -> next = temp -> next -> next;
        temp -> next -> prev = temp ;

         delete target;

        iCount--;


    }
      }
      void Display()
          {
            if((first ==NULL) && (last ==NULL))
        {
          return ;
        }
   
      PNODE temp = first;
      do
      {
        printf(" | %d | <=> ", temp->data);
          temp =temp -> next;
      } while (temp != first);
  
        printf("\n");
      }
      int Count()
      {
        int iCount =0;
        PNODE  temp =first;

        if((first ==NULL) && (last ==NULL))
        {
          return 0;
        }
      
        do
        {
            iCount ++;
            temp = temp -> next;
        } while (temp != first);
        
        return iCount;
      }
    };

    int main ()
    {
      DoublyCL obj;
      int iRet =0;

      obj.InsertFirst(51);
      obj.InsertFirst(21);
      obj.InsertFirst(11);
        obj.Display ();
      iRet = obj.Count();
      printf("Number of node are :%d\n",iRet);

      obj.InsertLast(101);
      obj.InsertLast(111);
      obj.InsertLast(121);
      obj.Display ();
      iRet = obj.Count();
      printf("Number of node are :%d\n",iRet);

      obj.InsertAtPos(105,5);
      obj.Display ();
      iRet = obj.Count();
      printf("Number of node are :%d\n",iRet);

      obj.DeleteAtPos(5);
      obj.Display ();
      iRet = obj.Count();
      printf("Number of node are :%d\n",iRet);

          return EXIT_SUCCESS;
        }

