// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){ int m; if(!(cin>>m)) return 0;
                for(int i=0;i<m;i++){
                    for(int j=0;j<m;j++){
                        int d = min(min(i,j), min(m-1-i, m-1-j));
                        cout << (1 + d);
                    }
                    cout << "\n";
                }
                return 0;
            }
