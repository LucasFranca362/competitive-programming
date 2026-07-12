//Resolução do problema https://vjudge.net/problem/CodeForces-787B

#include<bits/stdc++.h>
using namespace std;

int32_t main(){
    int n, m;
    cin >> n >> m;
    int flag = 0;

    for(int i = 0; i < m; i++){
        int k;
        flag = 0;// "YES"
        set<int> s;

        cin >> k;
        for(int j = 0; j < k; j++){
            int val;
            cin >> val;
            s.insert(val);
        }
        for(int j = 1; j <= n; j++){
            auto a = s.find(j);
            auto b = s.find(-j);
            auto end = s.end();
            /*cout << "a" << j << ":" << *a << endl;
            cout << "b" << j << ":" << *b << endl;
            cout << "end" << j << ":" << *end << endl;*/

            if(a != end and b != end){
                flag = 1;//"NO"
                break;
            }
        }
        if(flag == 0){
            break;
        }
        //cout << "flag:" << flag << endl;
        
    }
    if(flag == 1){
        cout << "NO" << endl;
    }else{
        cout<<"YES"<<endl;
    }

    return 0;
}