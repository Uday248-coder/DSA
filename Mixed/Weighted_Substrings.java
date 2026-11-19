import java.util.*;
public class weighted_substring {
    public static void main(String args[]){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Text String and Weight String:");
        String s = sc.next();
        String q = sc.next();
        System.out.print("Enter Threshold Weight: ");
        int k=sc.nextInt();
        int n = s.length();
        HashSet<String> set = new HashSet<>();
        for(int i=0;i<n;i++){
            int sum=0;
            String sub="";
            for(int j=i;j<n;j++){
                sum+= q.charAt((s.charAt(j)-'a')) - '0';
                sub+=s.charAt(j);
                if(sum>k)
                    break;
                set.add(sub);
            }
        }
        System.out.println("Total number of substrings are: "+set.size());
    }
}
