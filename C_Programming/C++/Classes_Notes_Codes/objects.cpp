#include <iostream>
#include<string>
using namespace std;
class myclass{
    public:
        int num;
        string str;     
};                          /*DONT FORGET TO INCLUDE ';' AT END */

int main(){
    myclass obj;

    obj.num=15;
    obj.str="txt";

    cout<<obj.num<<endl;
    cout<<obj.str<<endl;

    return 0;
}