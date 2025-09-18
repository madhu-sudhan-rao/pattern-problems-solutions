// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){
                int n; if(!(cin>>n)) return 0;
                if(n<3) n=3;
                int mid = n/2 + 1;
                for(int i=1;i<=n;i++){
                    if(i==1){
                        cout<<string(mid-1,' ')<<'*'<<string(mid-1,' ')<<"\n";
                    } else if(i<mid){
                        cout<<string(mid-i,' ')<<'*'<<string(2*i-3,' ')<<'*'<<string(mid-i,' ')<<"\n";
                    } else if(i==mid){
                        cout<<string(2*mid-1,'*')<<"\n";
                    } else {
                        cout<<'*'<<string(2*mid-3,' ')<<'*'<<"\n";
                    }
                }
                return 0;
            }
