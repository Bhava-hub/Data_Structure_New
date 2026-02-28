//Graph imlementation using adjacent matrix
#include<cstdio>
const int maxVertices=100;
class Graph{
    private:
    int adjMatrix[100][100];
    int numVertices;

    public:
    Graph(int vertices){
        if(vertices>maxVertices){
            printf("Vertices limit exceeded");
            numVertices=maxVertices;
            return;
        }else{
            numVertices=vertices;
            return;
        }
        for (int i=0;i<vertices;i++){
            for( int j=0;j<vertices;j++){
                adjMatrix[i][j]=0;
            }
        }
    }
    void insertVert(int ed1, int ed2);
    void deleteVert(int ed1, int ed2);
    void display();
    void search(int ed1, int ed2);
};


int main(){
    int choice,ed1,ed2,vertices;
    printf("Enter the number of vertices: ");
    scanf("%d",&vertices);
    Graph g(vertices);    
    do{
        printf("Enter the choice:\n1.Insert\n2.Delete\n3.Display\n4.search\n5.Exit\nchoice: ");
        scanf("%d/n",&choice);
        printf("\n");
        switch (choice){
            case 1:
            printf("Enter the vertices to connect:\n");
            scanf("%d %d",&ed1,&ed2);
            g.insertVert(ed1,ed2);
            break;

            case 2:
            int del;
            printf("Enter the edge to delete\n");
            scanf("%d %d",&ed1,&ed2);
            g.deleteVert(ed1,ed2);
            break;
            
            case 3:
            g.display();
            break;

            case 4:
            printf("Enter the edge to  search\n");
            scanf("%d %d",&ed1,&ed2);
            g.search(ed1,ed2);
            break;

            case 5:
            printf("Exiting.......\n");
            break;
            
        }   

    }while(choice!=5);

}

void Graph::insertVert(int ed1,int ed2){
    if (ed1>numVertices || ed2>numVertices){
        printf("Edges limit exceeded\n");
        return;
    }
    adjMatrix[ed1][ed2]=1;
    adjMatrix[ed2][ed1]=1;

}

void Graph::deleteVert(int ed1, int ed2){
    if (ed1>numVertices || ed2>numVertices){
        printf("Edges limit exceeded\n");
        return;
    }
    adjMatrix[ed1][ed2]=0;
    adjMatrix[ed2][ed1]=0;


}

void Graph::search(int ed1, int ed2){
    if (ed1>numVertices || ed2>numVertices){
        printf("Edges limit exceeded\n");
        return;
    }
    if(adjMatrix[ed1][ed2]==1){
        printf("edge exists between %d and %d\n",ed1,ed2);
    }else{
        printf("edge does not exist between %d and %d\n",ed1,ed2);
    }

}

void Graph::display(){
    for (int i=0;i<numVertices;i++){
        for( int j=0;j<numVertices;j++){
            printf("%d" ,adjMatrix[i][j]);
        }
        printf("\n");
    }

}