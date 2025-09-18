/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){ int n; if(scanf("%d",&n)!=1) return 0;
                for(int i=0;i<n;i++){
                    for(int s=0;s<i;s++) putchar(' ');
                    putchar('*');
                    int inner = 2*(n-1-i)-1;
                    if(inner>0){ for(int s=0;s<inner;s++) putchar(' '); putchar('*'); }
                    putchar('\n');
                }
                putchar('\n');
                for(int i=n-1;i>=2;i--){
                    for(int s=0;s<i-1;s++) putchar(' ');
                    putchar('*');
                    int inner = 2*(n-i)-1;
                    if(inner>0){ for(int s=0;s<inner;s++) putchar(' '); putchar('*'); }
                    putchar('\n');
                }
                return 0;
            }
