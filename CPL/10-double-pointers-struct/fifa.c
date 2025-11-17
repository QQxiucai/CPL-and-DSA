#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Team
{
    char name[21];
    char player[11][21];
    int t_attack;
    int t_defence;
    int t_organize;
};
int compare1(const void *a, const void *b)
{
    return (*(struct Team *)b).t_attack - (*(struct Team *)a).t_attack;
}
int compare2(const void *a, const void *b)
{
    return (*(struct Team *)b).t_defence - (*(struct Team *)a).t_defence;
}
int compare3(const void *a, const void *b)
{
    return (*(struct Team *)b).t_organize - (*(struct Team *)a).t_organize;
}

int main()
{
    int n;
    scanf("%d",&n);
    struct Team team[1001];
    for (int i = 0; i < n; i++)
    {
        scanf("%s", team[i].name);
        team[i].t_attack = 0;
        team[i].t_defence = 0;
        team[i].t_organize = 0;
        for (int j = 0; j < 11; j++)
        {
            int attack, defence, organize;
            scanf("%s%d%d%d", team[i].player[j], &attack, &defence, &organize);
            team[i].t_attack += attack;
            team[i].t_defence += defence;
            team[i].t_organize += organize;
        }
    }
    qsort(team, n, sizeof(struct Team), compare1);
    for (int i = 0; i < n; i++)
    {
        printf("%s ", team[i].name);
    }
    printf("\n");
    qsort(team, n, sizeof(struct Team), compare2);
    for (int i = 0; i < n; i++)
    {
        printf("%s ", team[i].name);
    }
    printf("\n");
    qsort(team, n, sizeof(struct Team), compare3);
    for (int i = 0; i < n; i++)
    {
        printf("%s ", team[i].name);
    }
    printf("\n");
}