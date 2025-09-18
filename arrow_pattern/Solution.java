// Auto-generated solution (Java)

            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in);
                    int n=sc.nextInt(); int mid=n/2;
                    for(int i=0;i<n;i++){
                        if(i==mid) System.out.println("*".repeat(n));
                        else System.out.println(" ".repeat(mid) + "*" + " ".repeat(n-mid-1));
                    }
                    sc.close();
                }
            }
