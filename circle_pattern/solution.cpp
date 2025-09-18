// Auto-generated solution (C++)
\
            #include <iostream>
            #include <cmath>
            using namespace std;
            int main(){
                int r; if(!(cin>>r)) return 0;
                for(int y=-r;y<=r;y++){
                    for(int x=-2*r;x<=2*r;x++){
                        double dx = x/2.0;
                        if (fabs(dx*dx + y*y - r*r) <= r) cout<<'*';
                        else cout<<' ';
                    }
                    cout<<"\n";
                }
                return 0;
            }
