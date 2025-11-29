import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Vector;
import java.util.concurrent.CopyOnWriteArrayList;



class Main {
    public static void main(String[] args) {

        // Using entrySet() and for-each loop
        HashMap<String, Integer> map = new HashMap<>();
        map.put("A", 1);
        map.put("C", 3);
        map.put("B", 2);

       
        Integer x = 5;
        Integer y = 5;
        System.out.println(x == y);      //  true (because of caching for small values -128 to 127)
        System.out.println(x.equals(y)); //  true (compares values)
        
        Integer p = 128;
        Integer q = 128;
        System.out.println(p == q);      //  false (outside cache range)
        System.out.println(p.equals(q)); 
}}
