//bissecao 
//funçao + intervalo + tolerancia
// [a,b] enqunato a*b < 0 (sinais trocados)
// x = a+b/2 ->f(x) > 0 - a ou b
//enquanto |a-b| > tolerancia
#include<iostream>
#include<vector> 
#include <cmath>

using namespace std; 

double funcao (double x){
    return -exp(x)/2 + 2*cos(x);
}

int main (){

    double a, b, tol, x, xf, af, bf;
    cin >> a >> b >> tol;



    //verificar se intervalo é válido 
    if (funcao(a)*funcao(b) > 0){
        cout << "intervalo nao válido" << endl;
        return 0;
    }

    while (fabs (b-a) > tol){
            x = (a+b)/2;
            if (funcao(x)*funcao(a) > 0){
                a = x;
                af = funcao(x);
            }
            else {
                b = x;
                bf = funcao(x);
            }
    }

    cout << x;






}
