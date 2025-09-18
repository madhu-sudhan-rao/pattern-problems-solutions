// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){
                int rows; if(!(cin>>rows)) return 0;
                for(int i=0;i<rows;i++){
                    cout<<string(rows-i-1,' ');
                    for(int k=0;k<=i;k++){
                        cout<<(((k & i) == k)?'*':' ');
                        if(k!=i) cout<<' ';
                    }
                    cout<<"\n";
                }
                return 0;
            }
