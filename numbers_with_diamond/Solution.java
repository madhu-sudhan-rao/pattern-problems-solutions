// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in); int n=sc.nextInt();
                    for(int i=1;i<=n;i++){
                        System.out.print(" ".repeat(n-i));
                        for(int j=1;j<i;j++) System.out.print(j);
                        System.out.print(i);
                        for(int j=i-1;j>=1;j--) System.out.print(j);
                        System.out.println();
                    }
                    for(int i=n-1;i>=1;i--){
                        System.out.print(" ".repeat(n-i));
                        for(int j=1;j<i;j++) System.out.print(j);
                        System.out.print(i);
                        for(int j=i-1;j>=1;j--) System.out.print(j);
                        System.out.println();
                    }
                    sc.close();
                }
            }
