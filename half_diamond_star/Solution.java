// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc = new Scanner(System.in);
                    int n = sc.nextInt();
                    for(int i=1;i<=n;i++){
                        for(int j=0;j<i;j++) System.out.print("*");
                        System.out.println();
                    }
                    for(int i=n-1;i>=1;i--){
                        for(int j=0;j<i;j++) System.out.print("*");
                        System.out.println();
                    }
                    sc.close();
                }
            }
