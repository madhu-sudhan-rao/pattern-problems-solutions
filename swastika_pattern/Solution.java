// Auto-generated solution (Java)
\
            import java.util.Scanner;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc=new Scanner(System.in);
                    int n=sc.nextInt();
                    if(n%2==0) n++;
                    int mid=n/2;
                    for(int i=0;i<n;i++){
                        StringBuilder sb = new StringBuilder();
                        for(int j=0;j<n;j++){
                            if(i==0 && j<=mid) sb.append('*');
                            else if(j==0 && i>=mid) sb.append('*');
                            else if(i==mid) sb.append('*');
                            else if(j==mid) sb.append('*');
                            else if(i==n-1 && j>=mid) sb.append('*');
                            else if(j==n-1 && i<=mid) sb.append('*');
                            else sb.append(' ');
                        }
                        System.out.println(sb.toString());
                    }
                    sc.close();
                }
            }
