// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){
                int n; if(!(cin>>n)) return 0;
                for(int i=1;i<=n;i++){ for(int j=0;j<i;j++) cout<<'*'; cout<<"\n"; }
                for(int i=n-1;i>=1;i--){ for(int j=0;j<i;j++) cout<<'*'; cout<<"\n"; }
                return 0;
            }
