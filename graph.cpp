#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<functional>

class Graph{
private:
std::vector<std::string> data; // data each vertex represent
std::vector<std::vector<int>> matrix; //adjacency matrix, undirected graph
std::vector<std::vector<int>> list; // adjacency list, undirected graph
std::vector<std::vector<int>>directedMatrix; //directed matrix graph
std::vector<std::vector<int>>directedList; // directed list graph
public:
//construtor to initialize the graph
 Graph(int size){
    matrix = std::vector<std::vector<int>>(size, std::vector<int> (size, 0));
    directedMatrix = std::vector<std::vector<int>>(size, std::vector<int>(size, 0));
    list = std::vector<std::vector<int>>(size);
    directedList = std::vector<std::vector<int>>(size);
    data.resize(size);
 }
 //adding data to be represented by graph
 void addData(int vertex, char value)
 {
  data[vertex] = value;
 }
 // adding edges for undirected graph
 void undirectedAddEdge(int u, int v, int weight)
 {
 //representation using adjacency matrix
  matrix[u][v] = weight;
  matrix[v][u] = weight;

 // representation using adjacency list
 list[u].push_back(v);
 list[v].push_back(u);
 }
 // adding edges for directed graph
 void directedAddEdge(int u, int v, int weight)
 {
    //representation using adjacency matrix
   directedMatrix[u][v] = weight; //for edge from u to v
   //representation using adjacency list
   directedList[u].push_back(v); //for the edge from u to v
 }
 // printing a graph representation
 void print(std::string answer){
    auto choice = [this, answer]() -> const std::vector<std::vector<int>>& {
        if(answer == "directed matrix")
            return directedMatrix;
        if(answer == "undirected list")
            return list;
        if(answer == "directed list" || answer == "directed-list")
            return directedList;
        return matrix;
    };

    int vertex = 0;
    for(const auto &rep: choice()){
        std::cout<<data[vertex]<<": ";
        for(int value:rep){
            std::cout<<value<<" ";
        }
      std::cout<<"\n";
      ++vertex;
    }
 }
 };
int main(){
    Graph graph(4);
    // adding data to be represented
    graph.addData(0, 'A');
    graph.addData(1, 'B');
    graph.addData(2, 'C');
    graph.addData(3, 'D');
    //adding undirected graph
    graph.undirectedAddEdge(0, 1,3);
    graph.undirectedAddEdge(0, 2, 4);
    graph.undirectedAddEdge(0, 3, 3);
    graph.undirectedAddEdge(1, 2, 3);
    //printing undirected graph
    std::cout<<"undirected graph adjacency matrix\n";
    graph.print("undirected matrix");
    std::cout<<"\nundirected graph adjacency list\n";
    graph.print("undirected list");
    //adding directed graph
    graph.directedAddEdge(0,1,3);
    graph.directedAddEdge(0, 2, 4);
    graph.directedAddEdge(0, 3, 3);
    graph.directedAddEdge(1, 2, 3);
    // printing directed list
    std::cout << "\ndirected graph adjacency matrix\n";
    graph.print("directed matrix");
    std::cout << "\ndirected graph adjacency list\n";
    graph.print("directed list");



    return 0;
}