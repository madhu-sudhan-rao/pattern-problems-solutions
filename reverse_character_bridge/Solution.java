// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in); int n=sc.nextInt();
                    for(int i=n;i>=1;i--){
                        for(int j=0;j<i;j++) System.out.print((char)('A'+j));
                        int spaces = 2*(n-i)-1;
                        if(spaces>=0) System.out.print(" ".repeat(spaces+1));
                        for(int j=i-1;j>=0;j--) System.out.print((char)('A'+j));
                        System.out.println();
                    }
                    sc.close();
                }
            }
