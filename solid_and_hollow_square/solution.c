/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){
                int n; if(scanf("%d",&n)!=1) return 0;
                for(int i=0;i<n;i++){ for(int j=0;j<n;j++) putchar('*'); putchar('\n'); }
                putchar('\n');
                for(int i=0;i<n;i++){
                    if(i==0||i==n-1){ for(int j=0;j<n;j++) putchar('*'); putchar('\n'); }
                    else { putchar('*'); for(int j=0;j<n-2;j++) putchar(' '); putchar('*'); putchar('\n'); }
                }
                return 0;
            }
