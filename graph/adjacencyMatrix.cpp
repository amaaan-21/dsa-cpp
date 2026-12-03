//adjancentcy matrix is a way to store graphs in 2d matrix form 
#include <iostream>
using namespace std;

int main (){
    int graph[4][4] ={0};

    graph[0][1]=graph[1][0] = 1;
    graph[0][2] = graph[2][0] = 1;
    graph[1][3] = graph[3][1] = 1;
    graph[1][2] = graph[2][1] = 1;

    for (int i =0; i<4; i++){
        for(int j = 0; j<4; j++){
            cout << graph[i][j] << " ";
        }
        cout <<endl;
    }
    return 0;
}
