#include <iostream>
#include <stack>
#include <string>

using namespace std;

//Passo 1
struct Carga{
    int id_caixa;
    float peso_kg;
    string destino;

};

int main(){
    //Passo 2
    stack<Carga> cargas;

    //Passo 3
    //primeiro
    Carga caixa1;
    caixa1.id_caixa = 501;
    caixa1.peso_kg = 15.5;
    caixa1.destino = "Setor Leste";
    cargas.push(caixa1);
    //segundo
    Carga caixa2;
    caixa2.id_caixa = 502;
    caixa2.peso_kg = 22.0;
    caixa2.destino = "Setor Oeste";
    cargas.push(caixa2);
    //Terceiro
    Carga caixa3;
    caixa3.id_caixa = 503;
    caixa3.peso_kg = 10.1;
    caixa3.destino = "Setor Norte";
    cargas.push(caixa3);

    //passo 4
    cout << "Proxima Caixa a ser movida: " << cargas.top().id_caixa << " para " << cargas.top().destino << endl;
    
    //Passo 5
    cout << "Topo: " << cargas.top().id_caixa << endl;
    cout << "Caixa[" << cargas.top().id_caixa << "] Removida para processamento" << endl;
    cargas.pop();
    cout << "Topo: " << cargas.top().id_caixa << endl;
    cout << "Caixa[" << cargas.top().id_caixa << "] Removida para processamento" << endl;
    cargas.pop();
    
    //Passo 6
    cout << "Proxima Caixa a ser movida: " << cargas.top().id_caixa << " para " << cargas.top().destino << endl;
    cout << "N. total de caixas: " << cargas.size();

    return 0;
}
