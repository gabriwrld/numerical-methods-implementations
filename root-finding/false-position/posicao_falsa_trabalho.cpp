#include <iostream>
#include <cmath>
using namespace std;

double funcao (double x, double y){
    return y*x - x*log(x); 
}
int main() {

//1) recebe intervalo e tlerancia
double a, b, tol, y;
cout << "escreva os extremos do isolamento: " << endl;
cin >> a >> b;
cout << "escreva a tolerancia e o valor de a: " << endl;
cin >> tol >> y;

//2) verifica por  meio da funçao se esse intervalo é válido
if (a <= 0 || b <= 0){
    cout << "intervalo não é váldo." << endl;
    return 0;
}

if (funcao(a,y)*funcao(b,y) > 0){
    cout << "intervalo não é váldo." << endl;
    return 0;
}

double af, bf, x, xf;

int iter = 0;
af = funcao(a,y);
bf = funcao(b,y);

x = (a*(bf)-b*(af))/(bf-af);

xf = funcao(x,y);

while (fabs(xf) > tol){
    if(xf*af > 0){
        af = xf;
        a = x;
    }
    else {
        bf = xf;
        b = x;
    }
    x = (a*(bf)-b*(af))/(bf-af);
    xf = funcao(x,y);
    iter++;
    }

    cout << "raiz aproximada: " << x << endl;
    cout << "quantidade de testes : " << iter << endl;

    return 0;
}
