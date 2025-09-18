/* Auto-generated solution (C) */
\
            #include <stdio.h>
            #include <stdlib.h>
            int main(){
                int m; if(scanf("%d",&m)!=1) return 0;
                for(int i=0;i<m;i++){
                    for(int j=0;j<m;j++){
                        int layer = 1 + ( (i<j? (i < m-1-i? i: m-1-i) : (j < m-1-j? j: m-1-j)) );
                        // simpler: compute min of distances to edges
                        int d = i;
                        if(j<d) d=j;
                        if(m-1-i < d) d = m-1-i;
                        if(m-1-j < d) d = m-1-j;
                        printf("%d", 1 + d);
                    }
                    printf("\n");
                }
                return 0;
            }
