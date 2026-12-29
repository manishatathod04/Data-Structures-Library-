  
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

class Program560

{

   public static void main(String A[])
   {
     
     node obj = new node(11);

     System.out.println(obj.data);

   }
  }
