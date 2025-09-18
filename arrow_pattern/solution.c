/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){ int n; if(scanf("%d",&n)!=1) return 0; int mid=n/2;
                for(int i=0;i<n;i++){
                    if(i==mid){ for(int j=0;j<n;j++) putchar('*'); }
                    else { for(int s=0;s<mid;s++) putchar(' '); putchar('*'); for(int s=0;s<n-mid-1;s++) putchar(' '); }
                    putchar('\n');
                } return 0;
            }
