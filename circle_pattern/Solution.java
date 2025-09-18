// Auto-generated solution (Java)
\
            import java.util.*;
            public class Solution {
                public static void main(String[] args){
                    Scanner sc = new Scanner(System.in);
                    int r = sc.nextInt();
                    for(int y=-r;y<=r;y++){
                        StringBuilder sb = new StringBuilder();
                        for(int x=-2*r;x<=2*r;x++){
                            double dx = x/2.0;
                            if (Math.abs(dx*dx + y*y - r*r) <= r) sb.append('*'); else sb.append(' ');
                        }
                        System.out.println(sb.toString().replaceAll("\\s+$",""));
                    }
                    sc.close();
                }
            }
