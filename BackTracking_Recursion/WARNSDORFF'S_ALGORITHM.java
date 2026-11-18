// Knight Tour Algorithm
// Algorithm is Unclear But will learn it.

import java.util.*;
class Warnsdorff{
    static int[] dx = {2,1,-1,-2,-2,-1,1,2};
    static int[] dy = {1,2,2,1,-1,-2,-2,-1};

    boolean ok(int[][] b, int x, int y){
        if(x >=0 && y>=0 && x< b.length && y<b.length && b[x][y] == -1)
            return true;
        return false;
    }

    int deg(int[][] b, int x, int y){
        int c=0;
        for(int k=0;k<8 ; k++)
            if(ok(b, x + dxx[k], y + dy[k]))
                c++;
        return c;
    }
    boolean solve(int[][] b, int x, int y, int step){
        b[x][y]=step;
        if(step == b.length * b.length -1)
            return true;
        List<int[]> mv = new ArrayList<>();
        for(int k=0;k<8;k++){
            int nx = x + dx[k], ny = y + dy[k];
            if(ok(b, nx, ny))
                mv.add(new int[]{nx, ny, deg(b, nx, ny)});
        }
        mv.sort((a,c) -> a[2] - c[2]);
        for(int[] m: mv){
            if(solve(b, m[0], m[1], step+1))
                return true;
        }
        b[x][y]=-1;
        return false;
    }
    public static void main(String args[]){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter Size of Board: ");
        int n = sc.nextInt();
        int[][] b = new int[n][n];
        for(int[] r: b){
            Arrays.fill(r, -1);
        }
        if(solve(b,0,0,0))
            System.out.println("Solution Exists");
        else
            System.out.println("Solution Does Not Exists");
    }
}
