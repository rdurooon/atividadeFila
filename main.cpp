#include <iostream>
#include <string>
#include <queue>

using namespace std;

int main(){
    queue<string> itens_a_venda;

    cout << "-- SEU ZE TECNOLOGIA --\n";
    cout << "- Preenchendo itens para venda...\n\n";

    itens_a_venda.push("Placa de video 'RTX 5060'");
    itens_a_venda.push("Processador 'Ryzen 5 5600G'");
    itens_a_venda.push("Memoria Ram 16GB (8GBx2)");
    itens_a_venda.push("Placa de rede 1 Gigabit/s");
    itens_a_venda.push("SSD NvME 1TB Gen4");
    itens_a_venda.push("Teclado Gamer RGB Mecanico");

    int total_itens = itens_a_venda.size();
    
    cout << "| Primeiro item da lista: " << itens_a_venda.front() << endl;
    cout << "| Ultimo item da lista: " << itens_a_venda.back() << endl;
    cout << "| Total de itens a venda: " << total_itens << endl;
    
    cout << "\n- Processando duas vendas...\n\n";
    for(int i = 0; i < 2; i++){
        itens_a_venda.pop();
    }
    
    cout << "- Atualizando dados dos itens...\n\n";
    
    total_itens = itens_a_venda.size();
    cout << "| Primeiro item da lista: " << itens_a_venda.front() << endl;
    cout << "| Ultimo item da lista: " << itens_a_venda.back() << endl;
    cout << "| Total de itens a venda: " << total_itens << endl;

    return 0;
}