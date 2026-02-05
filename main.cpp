#include <iostream>
#include <queue>
using namespace std;

int main()
{

    int n ;
    cin >> n;
    queue <int > q;
    for (int i= 0 ; i < n ; i++){
        string y ;
        cin>> y;

        if ( y== "ENQUEUE"){
            int numen ;
            cin >> numen;
            q.push(numen);}
            else if (y == "SERVE"){
                if (!q.empty()){
                    q.pop();
                }
            }
            else if (y== "FRONT" ){
                if (q.empty()){
                    cout << "empty"<< endl;
                }
                else {
                    cout << q.front()<<endl;
                }
            }
        }




    return 0;
}


