#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

//como funciona o gauss:
//recebo o tamanho da matriz nxn
//monto a matriz e monto o b

//verifico se nao tenho linhas nulas, se tiver, matrix nao é válida
//vejo se a primeira linha tem tudo nao nulo
//pego coef de cada linha an1/a11
//linha recebe linha - coef x linha pivo
//equivalente ao b




//funcao que verifica se tem linhas nulas
void verificador (vector<vector<double>> &m, int n){
    for (int i = 0; i < n; i++){
            int zeros = 0;
        for (int j = 0; j < n; j++){
            if (m[i][j] != 0){
                break;
            }
            zeros ++;
        }
        if (zeros == n){
            cout << "matriz inválida, linha nula" << endl;
        }
    }
}

//funcao pivoteamento
bool pivoteamento (vector<vector<double>>&m, vector<double>&b, int n, int k){ //tamanho da matriz e linha que estamos no processo 
        double maior = m[k][k];
        int linha = k;
    for (int i = k; i < n; i++){
            if (abs(m[i][k]) > abs(maior) ){
                maior = m[i][k];
                linha = i;
            }
        }
        //se maior for diferente de m[k][k] faz uma troca nessa matriz e na matriz b
        if (maior != m[k][k]){
            //troca eles de posição na matriz A
            for (int i = k; i < n; i++){
            double aux = m[k][i];
            m[k][i] = m[linha][i];
            m[linha][i] = aux;
            }

            //troca no vetor b
            double auxb = b[k];
            b[k] = b[linha];
            b[linha] = auxb;

            
        }
        return true;
    }


//funcao de gauss
bool gauss (vector<vector<double>>&m, vector<double>&b, int n, int k){
    //mesmos parametros da func de pivoteamento, é bool pq podemos ja ter uma matriz triangular, nesse caso nao se usa mais gauss
    //pivô é o elemento m[k][k], já fiz o pivoteamento e sei que ele nao é nulo.
   
    //olhando matriz A
    for (int i = k+1; i < n; i++){
        //coef da linha
        double coef = m[i][k] / m[k][k];
        //linha = linha - (coef) x linha_pivo
        for (int j = k; j < n; j++){
            m[i][j] = m[i][j] - coef*m[k][j];
           
        }
         //matriz b acompanha
            b[i] = b[i] - coef*b[k];
    }

    return true;

}

bool sistema (vector<vector<double>>&m, vector<double>&b, vector<double>&x, int n){

    for(int i = n-1; i >= 0; i--){

       double soma = 0;

        //termos já conhecidos
        for (int j = i+1; j < n; j++){

            soma = soma + m[i][j] * x[j];
        }

        //calcula x[i]
        x[i] = (b[i] - soma) / m[i][i];
    }

    return true;
}
   

    




int main (){

int n;
cout << "digita o número de variáveis: ";
cin >> n;

//criar a matriz
vector<vector<double>>m(n, vector<double>(n));

//criar vetor b
vector<double>B(n);

//cria vetor x das soluca
vector<double>x(n);

//colcoa os elementos
for (int i = 0; i < n; i++){
    for (int j = 0; j < n; j++){
    cout << "digita o coef da matriz na posicção :a" <<  i << j << endl;
    double a;
    cin >> a;
    m[i][j] = a;
    }
}

//matriz b 
for (int i = 0; i < n; i++){
    cout << "digita o valor de b"<< i << endl;
    double b;
    cin >> b;
    B[i] = b;
}

//verificando se sao ok 
verificador(m,n);

//chama as func
for (int k = 0; k < n-1; k++){

    pivoteamento(m, B, n, k);

    gauss(m, B, n, k);
}

//valores de x
sistema(m,B,x,n);



//printa  A
cout << "matriz A:" << endl;

for (int i = 0; i < n; i++){

    for (int j = 0; j < n; j++){
        cout << m[i][j] << " ";
    }

    cout << endl;
}

//printa  B
cout << endl;
cout << "vetor B:" << endl;

for (int i = 0; i < n; i++){
    cout << B[i] << endl;
}

//printa  x
cout << endl;
cout << "vetor x:" << endl;

for (int i = 0; i < n; i++){
    cout << x[i] << endl;
}

}










