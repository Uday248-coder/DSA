import java.util.*;
public class sorted_unq_permutations {
    static void solve(String s, String ans){
        if(s.length() == 0 ){
            System.out.println(ans);
            return;
        }
        for(int i=0;i<s.length();i++){
            if(i>0 && s.charAt(i) == s.charAt(i-1))
                continue;
            solve(s.substring(0,i)+s.substring(i+1) , ans+s.charAt(i));
        }
    }
    public static void main(String args[]){
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter the String: ");
        String s = sc.next();
        char arr[]= s.toCharArray();
        Arrays.sort(arr);
        System.out.println("The Unique Permuataions of the String are:");
        solve(new String(arr), "");
    }
}
