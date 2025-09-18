// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in);
                    int n=sc.nextInt();
                    for(int i=1;i<=n;i++) System.out.println("*".repeat(i) + " ".repeat(2*(n-i)) + "*".repeat(i));
                    for(int i=n;i>=1;i--) System.out.println("*".repeat(i) + " ".repeat(2*(n-i)) + "*".repeat(i));
                    sc.close();
                }
            }
