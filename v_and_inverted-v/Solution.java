// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in); int n=sc.nextInt();
                    for(int i=0;i<n;i++){
                        System.out.print(" ".repeat(i));
                        System.out.print("*");
                        int inner = 2*(n-1-i)-1;
                        if(inner>0) System.out.print(" ".repeat(inner) + "*");
                        System.out.println();
                    }
                    System.out.println();
                    for(int i=n-1;i>=2;i--){
                        System.out.print(" ".repeat(i-1));
                        System.out.print("*");
                        int inner = 2*(n-i)-1;
                        if(inner>0) System.out.print(" ".repeat(inner) + "*");
                        System.out.println();
                    }
                    sc.close();
                }
            }
