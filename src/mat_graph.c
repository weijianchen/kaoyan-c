#define MAXV 100
//图的邻接矩阵表示法
int adjMatrix[MAXV][MAXV];

void initial_adjMatrix(int data[][MAXV], int vertices)
{
    for(int i = 0; i < vertices; i++)
    {
        for(int j = 0; j < vertices; j++) data[i][j] = 0;
    }
}

//建立无向网络的邻接矩阵

//深度优先搜索

//广度优先搜索

//非连通图的深度优先搜索

//普里姆最小生成树算法

//单源最短路径

//所有顶点对之间的最短路径
