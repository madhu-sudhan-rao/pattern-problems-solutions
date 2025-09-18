// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in);
                    int rows=sc.nextInt();
                    for(int i=0;i<rows;i++){
                        System.out.print(" ".repeat(rows-i-1));
                        for(int k=0;k<=i;k++){
                            System.out.print(((k & i) == k)?'*':' ');
                            if(k!=i) System.out.print(' ');
                        }
                        System.out.println();
                    }
                    sc.close();
                }
            }
