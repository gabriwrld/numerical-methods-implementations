#include <iostream>
#include <cmath>
using namespace std;

double funcao (double x, double y){
    return y*x - x*log(x); 
}

double derivada (double x, double y){

    return y - log(x) - 1;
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


double af, bf, x, xf, xant;

int iter = 0;
af = funcao(a,y);
bf = funcao(b,y);

x = (a+b)/2; //escolhendo um x0 válido
xant = (a+b)/2 + 2*tol; //para nao dar problema no primeiro while
xf = funcao(x,y);

while (fabs(xf) > tol && fabs(xant - x) > tol){ //para se algum desses for verdade

    if (fabs(derivada(x,y)) < 1e-10){
        cout << "derivada muito pequena" << endl;
        return 0;
    }

    xant = x;
    x = x - funcao(x,y)/derivada(x,y);
    xf = funcao(x,y);

    iter++;
    }

    cout << "raiz aproximada: " << x << endl;
    cout << "quantidade de testes : " << iter << endl;

    return 0;
}
