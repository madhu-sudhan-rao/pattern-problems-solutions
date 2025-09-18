/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){
                int n; if(scanf("%d",&n)!=1) return 0;
                for(int i=1;i<=n;i++){
                    for(int s=0;s<n-i;s++) putchar(' ');
                    for(int k=0;k<2*i-1;k++) putchar('*');
                    putchar('\n');
                }
                for(int i=n-1;i>=1;i--){
                    for(int s=0;s<n-i;s++) putchar(' ');
                    for(int k=0;k<2*i-1;k++) putchar('*');
                    putchar('\n');
                }
                return 0;
            }
