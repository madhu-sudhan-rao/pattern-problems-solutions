/* Auto-generated solution (C) */
\
            #include <stdio.h>
            #include <string.h>
            int main(){
                int n;
                if(scanf("%d",&n)!=1) return 0;
                if(n<3) n=3;
                int mid = n/2 + 1;
                for(int i=1;i<=n;i++){
                    if(i==1){
                        for(int s=0;s<mid-1;s++) putchar(' ');
                        putchar('*');
                        for(int s=0;s<mid-1;s++) putchar(' ');
                    } else if(i<mid){
                        int left = mid - i;
                        for(int s=0;s<left;s++) putchar(' ');
                        putchar('*');
                        for(int s=0;s<2*i-3;s++) putchar(' ');
                        putchar('*');
                        for(int s=0;s<left;s++) putchar(' ');
                    } else if(i==mid){
                        for(int k=0;k<2*mid-1;k++) putchar('*');
                    } else {
                        putchar('*');
                        for(int s=0;s<2*mid-3;s++) putchar(' ');
                        putchar('*');
                    }
                    putchar('\n');
                }
                return 0;
            }
