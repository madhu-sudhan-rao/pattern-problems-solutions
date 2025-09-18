// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc = new Scanner(System.in);
                    int r = sc.nextInt(), c = sc.nextInt();
                    for(int i=0;i<r;i++){
                        if(i==0||i==r-1) System.out.println("*".repeat(c));
                        else {
                            if(c>=2) System.out.println("*" + " ".repeat(c-2) + "*");
                            else System.out.println("*");
                        }
                    }
                    sc.close();
                }
            }
