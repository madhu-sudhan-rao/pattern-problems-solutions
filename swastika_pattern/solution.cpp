// Auto-generated solution (C++)
\
            #include <iostream>
            using namespace std;
            int main(){
                int n; if(!(cin>>n)) return 0;
                if(n%2==0) n++;
                int mid=n/2;
                for(int i=0;i<n;i++){
                    for(int j=0;j<n;j++){
                        if(i==0 && j<=mid) cout<<'*';
                        else if(j==0 && i>=mid) cout<<'*';
                        else if(i==mid) cout<<'*';
                        else if(j==mid) cout<<'*';
                        else if(i==n-1 && j>=mid) cout<<'*';
                        else if(j==n-1 && i<=mid) cout<<'*';
                        else cout<<' ';
                    }
                    cout<<"\n";
                }
                return 0;
            }
