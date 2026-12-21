import java.util.HashMap;

class program442
{
    public static void main(String A[])
    {
        //HashMap is Non-Synchronised 

        HashMap <Integer, String> hobj = new HashMap <Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");   //Duplicate Value
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "Rohit-X");   //Duplicate Key

        System.out.println(hobj);
    }


}
