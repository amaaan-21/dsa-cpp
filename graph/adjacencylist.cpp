// create a graph by djacency list 
#include <iostream>
#include <vector>
using namespace std;

int main (){
    int V = 4;
    vector<vector<int>> adj(V);

    //unidirected graph
    adj(0).push_back(1);
    adj(0).push_back(2);

    adj(1).push_back(0);
    adj(1).push_back(2);
    adj(1).push_back(3);

    adj(2).push_back(0);
    adj(2).push_back(1);

    adj(3).push_back(1);


    for(int i = 0; i < V; i++){
        cout << i << " -> ";
        
        for(int neighbour : adj[i] {
            cout << neighbour << " " ;
        }
        cout<< endl;
    }
    return 0;
}