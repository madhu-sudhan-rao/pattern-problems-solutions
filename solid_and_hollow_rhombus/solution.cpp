// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){ int n; if(!(cin>>n)) return 0;
                for(int i=0;i<n;i++) cout<<string(n-1-i,' ')<<string(n,'*')<<"\n";
                cout<<"\n";
                for(int i=0;i<n;i++){
                    if(i==0||i==n-1) cout<<string(n-1-i,' ')<<string(n,'*')<<"\n";
                    else cout<<string(n-1-i,' ')<<'*'<<string(n-2,' ')<<'*'<<"\n";
                }
                return 0;
            }
