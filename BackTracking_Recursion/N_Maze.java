// A Maze with start at (0,0) end at user's targeted cell
// walkable cell's are 0 and non-traversable cell's are 1

import java.util.*;
public class N_Maze {
    static void solveMaze(int maze[][], int solution[][], int x, int y, int n, int tarX, int tarY){
        if(x==tarX && y==tarY){
            solution[x][y]=1;
            System.out.println("Path to the target cell:");
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    System.out.print(solution[i][j]+" ");
                }
                System.out.println();
            }
            return;
        }
        if(x>=0 && y>=0 && x<n && y<n && maze[x][y]==0 && solution[x][y]==0){
            // checks to see if the x and y coord are inside the maze boundaries and the current cell is an open path along with it not ebing visited
            solution[x][y]=1;
            solveMaze(maze, solution, x+1, y, n, tarX, tarY); // move down            
            solveMaze(maze, solution, x, y+1, n, tarX, tarY); // move right
            solveMaze(maze, solution, x-1, y, n, tarX, tarY); // move up            
            solveMaze(maze, solution, x, y-1, n, tarX, tarY); // move left
            solution[x][y]=0; 
        }
    }
    public static void main(String args[]){
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter the size of the maze: ");
        int n=sc.nextInt();
        System.out.println("Enter the maze(0 for open path, 1 for wall):");
        int maze[][]=new int[n][n];
        int solution[][]=new int[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                maze[i][j]=sc.nextInt();
                solution[i][j]=0;
            }
        }
        System.out.println("Enter Target Cell(x,y) {0th indexed Board}:");
        int tarX = sc.nextInt();
        int tarY = sc.nextInt();
        solveMaze(maze,solution,0,0,n, tarX, tarY);
    }
}
