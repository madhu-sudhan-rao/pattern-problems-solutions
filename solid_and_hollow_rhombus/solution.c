/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){ int n; if(scanf("%d",&n)!=1) return 0;
                for(int i=0;i<n;i++){ for(int s=0;s<n-1-i;s++) putchar(' '); for(int k=0;k<n;k++) putchar('*'); putchar('\n'); }
                putchar('\n');
                for(int i=0;i<n;i++){
                    if(i==0||i==n-1){ for(int s=0;s<n-1-i;s++) putchar(' '); for(int k=0;k<n;k++) putchar('*'); putchar('\n'); }
                    else { for(int s=0;s<n-1-i;s++) putchar(' '); putchar('*'); for(int k=0;k<n-2;k++) putchar(' '); putchar('*'); putchar('\n'); }
                }
                return 0;
            }
