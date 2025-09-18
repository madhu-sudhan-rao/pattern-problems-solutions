// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in); int n=sc.nextInt();
                    for(int i=0;i<n;i++) System.out.println(" ".repeat(n-1-i) + "*".repeat(n));
                    System.out.println();
                    for(int i=0;i<n;i++){
                        if(i==0||i==n-1) System.out.println(" ".repeat(n-1-i) + "*".repeat(n));
                        else System.out.println(" ".repeat(n-1-i) + "*" + " ".repeat(n-2) + "*");
                    }
                    sc.close();
                }
            }
