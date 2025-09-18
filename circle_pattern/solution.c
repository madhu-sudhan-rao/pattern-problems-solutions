/* Auto-generated solution (C) */
\
            #include <stdio.h>
            #include <math.h>
            int main(){
                int r; if(scanf("%d",&r)!=1) return 0;
                for(int y=-r;y<=r;y++){
                    for(int x=-2*r;x<=2*r;x++){
                        double dx = x/2.0;
                        if (fabs(dx*dx + y*y - r*r) <= r) putchar('*');
                        else putchar(' ');
                    }
                    putchar('\n');
                }
                return 0;
            }
