  // Singly Linear  Linked List 
class node   // like struct in c&c++
{
    public int data;
    public node next; 
    
    public  node(int no)
    {
      this.data =no;   // constructor ne write keli  means self kel constructor
      this.next =null;   // means intialtion
    }
  }

class SinglyLL
 {
 public node first;
 public int iCount;

 public SinglyLL()
 {
  System.out.println("Object created successfull");

  this.first=null;
  this.iCount=0;
 }

 public void InsertFirst(int iNo)
 {
  node newn = null;

  newn = new node(iNo);

  if(first ==null)
  {
    first = newn;
  }
  else
  {
    newn.next = first;
    first =newn;

  }
   iCount++;
 }
 public void InsertLast(int iNo)
 {
  node newn = null;
  node temp =null;

  newn = new node(iNo);

  if(first ==null)
  {
    first = newn;
  }
  else
  {
     temp = first;

     while(temp.next != null)
     {
      temp =temp.next;
     }
     temp.next =newn;

  }
  iCount++;
 }
 public void InsertAtPos(int iNo,int iPos)
 {}

 public void  DeleteFirst()
 {}
 public void  DeleteLast()
 {}
 public void  DeleteAtPos(int iPos)
 {}

 public void  Display()
 {
  node temp =null;
  temp = first;

  while (temp != null)
  {
    System.out.print("| "+temp.data+" |->");
    temp = temp.next;
  }
  System.out.print("null");
 }
 public int Count()
 { 
  return  this.iCount;
 }

}
  
class Program565

{

   public static void main(String A[])
   {
    int iRet =0;
     SinglyLL obj = new SinglyLL();

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet =obj.Count();
    System.out.println("Number of nodes are :"+iRet);
   
    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet =obj.Count();
    System.out.println("Number of nodes are :"+iRet);
   }
  }
