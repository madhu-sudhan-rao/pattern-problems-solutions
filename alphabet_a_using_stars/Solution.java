// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc = new Scanner(System.in);
                    int n = sc.nextInt();
                    if(n<3) n=3;
                    int mid = n/2 + 1;
                    for(int i=1;i<=n;i++){
                        if(i==1){
                            System.out.println(" ".repeat(mid-1) + "*" + " ".repeat(mid-1));
                        } else if(i<mid){
                            System.out.println(" ".repeat(mid-i) + "*" + " ".repeat(2*i-3) + "*" + " ".repeat(mid-i));
                        } else if(i==mid){
                            System.out.println("*".repeat(2*mid-1));
                        } else {
                            System.out.println("*" + " ".repeat(2*mid-3) + "*");
                        }
                    }
                    sc.close();
                }
            }
