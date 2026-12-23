
#include <iostream>
#include <vector>
#include <list>
#include <string>

class Graph
{
private:
    std::vector<std::string> vertice;
    std::vector<std::list<std::pair<std::string, int>>> G;

public:

    Graph(int V)
    {
        vertice.reserve(V);
        G.reserve(V);

        std::cout << "Graph Created" << std::endl;
    }

    // Findindex
    int findIndex(std::string vertex)
    {
        for (int i = 0; i < vertice.size(); i++)
        {
            if (vertice[i] == vertex)
            {
                return i;
            }
        }
        return -1;
    }

    // Add Vertex
    void addVertex(std::string vertex)
    {
        if (findIndex(vertex) != -1)
        {
            std::cout << "Vertex already exists!" << std::endl;
            return;
        }

        vertice.push_back(vertex);
        G.push_back(std::list<std::pair<std::string, int>>());
    }

    // Add Edge
    void addEdge(std::pair<std::string, std::string> vertex, int weight)
    {
        int index1 = findIndex(vertex.first);
        int index2 = findIndex(vertex.second);

        if (index1 == -1 || index2 == -1)
        {
            std::cout << "Vertex not exist" << std::endl;
            return;
        }

        for (auto edge : G[index1])
        {
            if (edge.first == vertex.second)
            {
                std::cout << "Edge  exists" << std::endl;
                return;
            }
        }

        G[index1].push_back({ vertex.second, weight });
        G[index2].push_back({ vertex.first, weight });
    }

    // Find Neighbours
    void neighbours(std::string vertex)
    {
        int index = findIndex(vertex);

        if (index == -1)
        {
            std::cout << "Vertex not exist" << std::endl;
            return;
        }

        std::cout << "Neighbours of " << vertex << " : ";

        for (auto edge : G[index])
        {
            std::cout << edge.first << " ";
        }

        std::cout << std::endl;
    }

    void operator[](std::string vertex)
    {
        neighbours(vertex);
    }

    int degree(std::string vertex)
    {
        int index = findIndex(vertex);

        if (index == -1)
        {
            std::cout << "Vertex not exist " << std::endl;
            return -1;
        }

        int d;
        d = G[index].size();
        return d;
    }
   
    
};

int main()
{
    Graph G(4);

    G.addVertex("A");
    G.addVertex("B");
    G.addVertex("C");
    G.addVertex("D");

    G.addEdge({ "A", "B" }, 10);
    G.addEdge({ "B", "C" }, 9);
    G.addEdge({ "C", "D" }, 6);


    G.neighbours("A");
    G["B"];
    G["C"];
    G.neighbours("D");
   
    std::cout << "\n Degree of Vertice" << std::endl;

    std::cout << "A: " << G.degree("A") << std::endl;
    std::cout << "B: " << G.degree("B") << std::endl;
    std::cout << "C: " << G.degree("C") << std::endl;
    std::cout << "D: " << G.degree("D") << std::endl;
    return 0;
}

