#include<iostream>
#include<vector>
#include<string>
#include <cmath>

//base decimal para binária

using namespace std;

int main (){
    
    string num;
    getline(cin, num);
    int cont = 0;
    int j = 0;

    for (int i = num.size() - 1; i >= 0; i --){
        cont = cont + (num[i] - '0') * pow(2,j);
        j++;
    }

    cout << cont <<endl;

    return 0;
}
