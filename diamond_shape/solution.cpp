// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){
                int n; if(!(cin>>n)) return 0;
                for(int i=1;i<=n;i++){
                    cout<<string(n-i,' ')<<string(2*i-1,'*')<<"\n";
                }
                for(int i=n-1;i>=1;i--){
                    cout<<string(n-i,' ')<<string(2*i-1,'*')<<"\n";
                }
                return 0;
            }
