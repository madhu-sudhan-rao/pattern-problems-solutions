// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){
                int r,c; if(!(cin>>r>>c)) return 0;
                for(int i=0;i<r;i++){
                    if(i==0||i==r-1) cout<<string(c,'*')<<"\n";
                    else { if(c>=2) cout<<"*"<<string(c-2,' ')<<"*"<<"\n"; else cout<<"*"<<"\n";}
                }
                return 0;
            }
