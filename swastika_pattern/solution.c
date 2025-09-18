/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){
                int n; if(scanf("%d",&n)!=1) return 0;
                if(n%2==0) n++;
                int mid=n/2;
                for(int i=0;i<n;i++){
                    for(int j=0;j<n;j++){
                        if(i==0 && j<=mid) putchar('*');
                        else if(j==0 && i>=mid) putchar('*');
                        else if(i==mid) putchar('*');
                        else if(j==mid) putchar('*');
                        else if(i==n-1 && j>=mid) putchar('*');
                        else if(j==n-1 && i<=mid) putchar('*');
                        else putchar(' ');
                    }
                    putchar('\n');
                }
                return 0;
            }
