// Number of paths from (0,0) to (m-1,n-1) {top-left to bottom-right}
import java.util.*;
class Maneuvering{
    static int counter;
    static void solve(int maze[][], int x, int y){
        if(x == maze.length-1 && y == maze[0].length-1){
            counter++;
            return;
        }
        if(x>=0 && y>=0 && x<maze.length && y<maze[0].length && maze[x][y]==0){
            maze[x][y]=1;
            solve(maze, x+1, y);
            solve(maze, x, y+1);
            maze[x][y]=0;
        }
    }
    public static void main(String args[]){
        Scanner sc=new Scanner(System.in);
        System.out.println("Enter m and n: ");
        int m =sc.nextInt();
        int n =sc.nextInt();
        int maze[][] = new int[m][n];
        counter=0;
        solve(maze, 0 ,0);
        System.out.println("Number of Paths: "+counter);
    }
}
