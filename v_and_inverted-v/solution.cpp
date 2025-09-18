// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){ int n; if(!(cin>>n)) return 0;
                for(int i=0;i<n;i++){
                    cout<<string(i,'*'?' ':' ')<<'*';
                    int inner = 2*(n-1-i)-1;
                    if(inner>0) cout<<string(inner,' ')<<'*';
                    cout<<"\n";
                }
                cout<<"\n";
                for(int i=n-1;i>=2;i--){
                    cout<<string(i-1,' ')<<'*';
                    int inner = 2*(n-i)-1;
                    if(inner>0) cout<<string(inner,' ')<<'*';
                    cout<<"\n";
                }
                return 0;
            }
