// not correct, just tried at the moment, first attempt!.
// logic change, board will be empty before, we add in true for queen and rest as false..
// base working -- we check from 0 to that place, if any queen exists, we move on..
import java.util.*;
class Main {
    static boolean safe(boolean b[][], int r,int c){
        for(int i=0;i<r;i++)
            if(b[i][c])
                return false;
        for(int i=0;i<c;i++)
            if(b[r][i])
                return false;
        int l_diag_reach = (r>c)?c:r; // these checks were the issue
        for(int i=1;i<=l_diag_reach;i++) // these checks were the issue
            if(b[r-i][c-i])
                return false;
        int r_diag_reach = (r> (b.length - c-1))?(b.length - c-1):r; // these checks were the issue
        for(int i=1;i<=r_diag_reach;i++) // these checks were the issue
            if(b[r-i][c+i])
                return false;
        return true;
    }
    
    static void print(boolean b[][]){
        for(boolean a[]:b){
            for(boolean x:a){
                if(x)
                    System.out.print(" Q ");
                else
                    System.out.print(" ~ ");
            }
            System.out.println();
        }
    }
    static void queener(boolean board[][], int r){
        if(r==board.length){   
            print(board);
            System.out.println();
            return;
        }
        for(int i=0;i<board.length;i++){
            if(safe(board,r,i)){    
                board[r][i]=true;
                queener(board,r+1);
                board[r][i]=false;
            }
        }
    }
    
    public static void main(String[] args) {
        int n=4;
        boolean[][] b= new boolean[n][n];
        System.out.println("!! Solutions !!");
        queener(b,0);
    }
}
//-------------------------------
// after so long. 
// CORRECTED VERSION
import java.util.*;
class Main{
    static int solution_number=0;
    static boolean isSafe(boolean b[][], int row, int col, int n){
        for(int r=row-1; r>=0 ;r--){
            if(b[r][col])
                return false;
        }
        
        for(int r=row-1, c=col-1 ; r>=0 && c>=0; r--, c--){
            if(b[r][c])
                return false;
        }
        for(int r=row-1, c=col+1; r>=0 && c<n; r--, c++){
            if(b[r][c])
                return false;
        }
        return true;
    }
    static void solve(boolean b[][], int r, int n){
        if(r==n){
            solution_number++;
            System.out.println("Solution "+solution_number+" :");
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(b[i][j])
                        System.out.print(" Q ");
                    else
                        System.out.print(" ~ ");
                }
                System.out.println();
            }
            return;
        }
        
        for(int c=0;c<n;c++){
            if(isSafe(b,r,c,n)){
                b[r][c]=true;
                solve(b, r+1, n);
                b[r][c]=false;
            }
        }
    }
    public static void main(String args[]){
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter Size of Board: ");
        int n = sc.nextInt();
        boolean b[][] = new boolean[n][n];
        solve(b, 0, n);
    }
}
