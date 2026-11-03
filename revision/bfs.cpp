/*
 * Author: Amanullah Siddique
 * File: bfs.cpp
 * Created: Wednesday, 2026-10-21 at 14:09
 */

#include<iostream>
#include<queue>
#include<list>
#include<vector>
using namespace std;

class Graph{

private:
    int v;
    list<int> *l;

public:
    Graph(int v){
        this-> v = v;
        l = new list<int>[v];
    }

    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void printEdge(){
        for(int i = 0; i<v; i++){
            list<int> neighbors = l[i];
            cout<<i<<": ";
            for(int v :neighbors ){
                cout<<v<<", ";
            }
        }
    }
//next immediate neighbors;
    void bfs(){
        queue<int> q;
        vector<bool> vis(v, false);
        q.push(0);
        vis[0] = true;

        while(!q.empty()){
            int u = q.front();//current vertex
            q.pop();
            cout<< u << " " ;

            list<int> neighbors = l[u];
            for(int v : neighbors){
                if(!vis[v]){
                    vis[v] = true;
                    q.push(v);
                }
            }
        }
        cout<<endl;

    }

};

int main(){
    Graph g(11);
    g.addEdge(0,9);
    g.addEdge(9,4);
    g.addEdge(4,7);
    g.addEdge(4,8);
    g.addEdge(4,0);

    g.bfs();
    g.printEdge();

    return 0;
}
