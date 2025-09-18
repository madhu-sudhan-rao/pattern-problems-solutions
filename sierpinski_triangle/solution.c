/* Auto-generated solution (C) */
\
            #include <stdio.h>
            int main(){
                int rows; if(scanf("%d",&rows)!=1) return 0;
                for(int i=0;i<rows;i++){
                    for(int s=0;s<rows-i-1;s++) putchar(' ');
                    for(int k=0;k<=i;k++){
                        int cond = ((k & i) == k);
                        putchar(cond?'*':' ');
                        if(k!=i) putchar(' ');
                    }
                    putchar('\n');
                }
                return 0;
            }
