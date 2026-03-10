// passar da base decimal para base binária

#include <iostream>
#include <vector>
using namespace std;

int main (){
 
    //leitura do número 
    int N, R; 
    cin >> N; 

    //vetor dos restos
    vector<int>resto;
    R = N;

    //loop das divisoes
    while (R != 0){
        resto.push_back(R % 2);
            //armazeno o resto no vetor e divido por 2
            R= R/2;
          
        }
    

    for (int i = resto.size() - 1; i >= 0; i--){
        cout << resto[i];
    }



}
