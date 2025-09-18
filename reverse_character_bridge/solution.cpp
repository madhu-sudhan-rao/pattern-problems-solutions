// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){
                int n; if(!(cin>>n)) return 0;
                for(int i=n;i>=1;i--){
                    for(int j=0;j<i;j++) cout << char('A'+j);
                    int spaces = 2*(n-i)-1;
                    if(spaces>=0) cout << string(spaces+1,' ');
                    for(int j=i-1;j>=0;j--) cout << char('A'+j);
                    cout << "\n";
                }
                return 0;
            }
