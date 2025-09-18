// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){ int n; if(!(cin>>n)) return 0;
                for(int i=1;i<=n;i++) cout<<string(i,'*')<<string(2*(n-i),' ')<<string(i,'*')<<"\n";
                for(int i=n;i>=1;i--) cout<<string(i,'*')<<string(2*(n-i),' ')<<string(i,'*')<<"\n";
                return 0;
            }
