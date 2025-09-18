/* Auto-generated solution (C) */
\
            #include <stdio.h>
            #include <string.h>
            int main(){
                int n; if(scanf("%d",&n)!=1) return 0;
                char alph[27] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
                for(int i=n;i>=1;i--){
                    for(int j=0;j<i;j++) putchar(alph[j]);
                    int spaces = 2*(n-i)-1;
                    for(int s=0;s<=spaces;s++) putchar(' ');
                    for(int j=i-1;j>=0;j--) putchar(alph[j]);
                    putchar('\n');
                }
                return 0;
            }
