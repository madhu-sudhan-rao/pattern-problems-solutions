// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){ int n; if(!(cin>>n)) return 0; int mid=n/2;
                for(int i=0;i<n;i++){
                    if(i==mid) cout<<string(n,'*')<<"\n";
                    else cout<<string(mid,' ')<<"*"<<string(n-mid-1,' ')<<"\n";
                }
                return 0;
            }
