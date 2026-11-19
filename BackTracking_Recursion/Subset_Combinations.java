import java.util.*;
class Combinations{
    static int count=0;
    static void solve(int arr[], int n, int r, int ind,int sub[], int size){
        if(size == r){
            count++;
            System.out.print("Combination "+count+": ");
            for(int i=0;i<r;i++){
                System.out.print(sub[i]+" ");
            }
            System.out.println();
            return;
        }
        if(ind>=n){
            return;
        }
        sub[size]=arr[ind];
        solve(arr,n, r, ind+1, sub, size+1);
        sub[size]=0;
        solve(arr,n,r,ind+1, sub, size);
    }
    public static void main(String args[]){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter length of array: ");
        int n=sc.nextInt();
        int arr[]=new int[n];
        System.out.println("Enter elements of array: ");
        for(int i=0;i<n;i++){
            arr[i]=sc.nextInt();
        }
        System.out.println("Enter length of combinations: ");
        int r =sc.nextInt();
        int sub[]=new int[r];
        solve(arr, n, r, 0,sub, 0);
    }
}
