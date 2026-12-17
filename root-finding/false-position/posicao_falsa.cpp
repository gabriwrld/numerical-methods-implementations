#include<iostream>
#include<vector> 
#include <cmath>

using namespace std;

double funcao (double x){
    return x*x*x - x - 2;
    //return -exp(x)/2 + 2*cos(x);
}

int main (){
    double a, b, tol, x, af, xf, bf;

    cin >> a >> b >> tol;

    af = funcao(a);
    bf = funcao(b);

          //cond. de parada ->  essa devido ao denominador de x
    while (fabs(a-b) > tol || fabs(bf - af) > tol){

    x = (a * bf - b * af) / (bf - af);

    xf = funcao(x);

    if (xf * af > 0){
        a = x;
        af = xf;
    }
    else {
        b = x;
        bf = xf;
    }
    }
cout << x << endl;


}
