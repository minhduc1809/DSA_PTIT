#include<bits/stdc++.h>
using namespace std;
string s;
vector<string>a;
int main(){
    while(getline(cin,s)){
        string x = "";
        string y = "";
        for (auto i :s){
            if (i>='a' && i <= 'z'){
                x+=i;
            }
            else if (i>='0' && i <='9'){
                y+=i;
            }
        }
        if (x == "push"){
            a.push_back(y);
        }
        else if (x == "pop"){
            if(!a.empty()) a.pop_back();
        }
        else{
            if (a.empty()){
                cout<<"empty"<<endl;
            }
            else{
                for (auto i:a){
                    cout<<i<<" ";
                }
                cout<<endl;
                        }
                                }
    }
}