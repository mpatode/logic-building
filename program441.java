import java.util.HashMap;

class program441
{
    public static void main(String A[])
    {
        //HashMap is Non-Synchronised 

        HashMap <Integer, String> hobj = new HashMap <Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "Rohit");   //Duplicate Key

        System.out.println(hobj);
    }


}
