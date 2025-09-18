/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){
                int r,c;
                if(scanf("%d %d",&r,&c)!=2) return 0;
                for(int i=0;i<r;i++){
                    if(i==0||i==r-1){ for(int j=0;j<c;j++) putchar('*'); putchar('\n'); }
                    else {
                        if(c>=2){ putchar('*'); for(int j=0;j<c-2;j++) putchar(' '); putchar('*'); putchar('\n'); }
                        else { putchar('*'); putchar('\n'); }
                    }
                }
                return 0;
            }
