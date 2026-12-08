#include <stdio.h>

#define MAX 100

int parent[MAX];
int rank_arr[MAX];

void makeset(int n)
{
    for (int i = 1; i <= n; i++)
    {
        parent[i] = i;
        rank_arr[i] = 0;
    }
}

int find(int x)
{
    if (parent[x] != x)
        parent[x] = find(parent[x]);

    return parent[x];
}

void unionset(int x, int y)
{
    int root_x = find(x);
    int root_y = find(y);

    if (root_x == root_y)
        return;

    if (rank_arr[root_x] < rank_arr[root_y])
    {
        parent[root_x] = root_y;
    }
    else if (rank_arr[root_x] > rank_arr[root_y])
    {
        parent[root_y] = root_x;
    }
    else
    {
        parent[root_y] = root_x;
        rank_arr[root_x]++;
    }
}

int main()
{
    int n = 5;

    makeset(n);

    unionset(1, 2);
    unionset(2, 3);
    unionset(4, 5);

    printf("find(3) = %d\n", find(3));
    printf("find(5) = %d\n", find(5));

    if (find(1) == find(3))
        printf("1 and 3 are in the same set\n");
    else
        printf("1 and 3 are not in the same set\n");

    if (find(1) == find(5))
        printf("1 and 5 are in the same set\n");
    else
        printf("1 and 5 are not in the same set\n");

    return 0;
}

