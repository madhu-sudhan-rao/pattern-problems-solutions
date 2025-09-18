/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){ int n; if(scanf("%d",&n)!=1) return 0;
                for(int i=1;i<=n;i++){
                    for(int s=0;s<n-i;s++) putchar(' ');
                    for(int j=1;j<i;j++) printf("%d",j);
                    printf("%d",i);
                    for(int j=i-1;j>=1;j--) printf("%d",j);
                    putchar('\n');
                }
                for(int i=n-1;i>=1;i--){
                    for(int s=0;s<n-i;s++) putchar(' ');
                    for(int j=1;j<i;j++) printf("%d",j);
                    printf("%d",i);
                    for(int j=i-1;j>=1;j--) printf("%d",j);
                    putchar('\n');
                }
                return 0;
            }
