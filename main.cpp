#include <bits/stdc++.h>
#define f first
#define s second
 
using namespace std;
const int MAX = 101;
const int INF = 0x3f3f3f3f;
 
//Ordem do par eh (pesos maximo, indice do vertice)
vector<pair<int,int>> grafo[MAX]; //Malha rodoviaria do estado
vector<int> pesos; //Pesos maximos que cada rodovia ira transportar
int n, m, q; // n = numero de vertices(cidades), m = numero de arestas(rodovias), q = numero de consultas
 
void dijkstraMaiorCarragamento(int verticeInicial, int verticeFinal)
{
    pesos = vector<int>(n, -0); //Inicia todos os pesos como -0, isso eh, ainda nao foram visitados

    priority_queue<pair<int,int>> fila; //Fila de prioridade com os novos vertices ah serem visitados

    fila.push(make_pair(-0, verticeInicial)); //Adiciona o vertice inicial na fila

    pesos[verticeInicial] = INF; //Iniciliza o peso que pasara pela aresta inicial como infinito
    
    while(!fila.empty()) //Enquanto a fila nao estiver vazia, isso eh, enquanto tivermos novos vertices
    {
        int verticeAtual = fila.top().s; //Vertice de maior capacidade da fila

        fila.pop(); //Retira esse vertice da fila
        
        for(pair<int,int> aux: grafo[verticeAtual])
        {
            int newP = max(pesos[aux.s], min(pesos[verticeAtual], aux.f)); //Novo peso sera o maior entre o peso para o vertice conectado com o vertice atual
            //e o minimo entre o peso do vertice atual e o peso maximo suportado pelo vertice conectado com o vertice atual
            if(newP > pesos[aux.s]) //Se encontramos um peso mair do que o q ja tinhamos para esse vertice
            {
                pesos[aux.s] =  newP; //Atualizamos o peso 
                fila.push(make_pair(newP, aux.s)); //Adicionamos ele na fila para explorar os vertices conectados a ele
            }
        }
    }

    cout << pesos[verticeFinal] << endl; //Imprime o peso para chegar no vertice final

}
 
int main(){

    cin >> n >> m >> q; //Leitura dos primeiros paramentros

    for(int i = 0; i < m; i++) //Para cada rodovia
    {
        int a, b, w; 
        cin >> a >> b >> w; 
        a--, b--; //Decrementa os valores dos vertices por um
        grafo[a].push_back(make_pair(w,b)); //Adiciona a na lista de adjacencia na posicao do vertice a, o peso maximo supertado por esse caminho
        // e o vertice de adjascencia
    }

    for(int i = 0; i < q; i++) //Para cada consulta
    {
        int u, v; 
        cin >> u >> v; 
        u--, v--; //Decrementa os valores dos vertices por um
        dijkstraMaiorCarragamento(u, v); //Chama o dijkstra do vertice u para o vertice v
    }
 
    return 0;
}