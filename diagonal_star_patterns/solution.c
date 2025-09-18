/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){ int n; if(scanf("%d",&n)!=1) return 0;
                for(int i=0;i<n;i++){
                    for(int j=0;j<n;j++) putchar( (j==i||j==n-1-i)?'*':' ');
                    putchar('\n');
                } return 0;
            }
