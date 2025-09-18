// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in); int m=sc.nextInt();
                    for(int i=0;i<m;i++){
                        for(int j=0;j<m;j++){
                            int d = Math.min(Math.min(i,j), Math.min(m-1-i, m-1-j));
                            System.out.print(1 + d);
                        }
                        System.out.println();
                    }
                    sc.close();
                }
            }
