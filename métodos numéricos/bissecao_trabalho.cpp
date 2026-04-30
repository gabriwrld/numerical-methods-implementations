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

//3) verifica o numero de passos que serão feitos dado a tolerancia e o isolamento
int k; 
k = ceil((log(b - a) - log(tol)) / log(2)); //ceil pq o calculo pode ser quebrado, mas as tentativas sao num. inteiros


double af, bf, x, xf;

int iter = 0;
af = funcao(a,y);
bf = funcao(b,y);

x = (a+b)/2;
xf = funcao(x,y);

//4) pega o x (meio do intervalo) e compara pra ver qual o x vai substituir
while (fabs(b-a) > tol){
if(xf*af > 0){
    af = xf;
    a = x;
}
else {
    bf = xf;
    b = x;
}
x = (a+b)/2;
xf = funcao(x,y);
iter++;
}
cout << "raiz aproximada: " << x << endl;
cout << "quantidade de testes estimado: " << k << endl;
cout << "quantidade de testes real: " << iter << endl;


return 0;
}