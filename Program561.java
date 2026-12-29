  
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
}
  
class Program561

{

   public static void main(String A[])
   {
     SinglyLL obj = new SinglyLL();
   
   }
  }
