typedef struct Counts_82D92F30 {
    int a;
    int b;
    int c;
    int d;
} Counts_82D92F30;

typedef struct Node_82D92F30 {
    char pad[0x14];
    unsigned short b;
    unsigned short c;
    unsigned short d;
} Node_82D92F30;

typedef struct Elem_82D92F30 {
    char pad[0x30];
    Node_82D92F30 *node;
    int b;
    int c;
    int d;
} Elem_82D92F30;

typedef struct Stats_82D92F30 {
    int pad[2];
    int max;
    int b;
    int c;
    int d;
} Stats_82D92F30;

static __forceinline int Max_82D92F30(int x, int y)
{
    return x > y ? x : y;
}

static __forceinline void Add_82D92F30(Node_82D92F30 *node, int b, int c, int d)
{
    node->b += b;
    node->c += c;
    node->d += d;
}

void fn_82D92F30(Stats_82D92F30 *stats, Elem_82D92F30 *elem, Counts_82D92F30 *counts)
{
    Node_82D92F30 *node;
    int b;
    int c;
    int d;

    if (elem->node == 0) {
        return;
    }
    stats->max = Max_82D92F30(stats->max, counts->a);
    stats->max = Max_82D92F30(stats->max, counts->b);
    stats->b = stats->b + counts->b;
    stats->c = counts->c + stats->c;
    stats->d = stats->d + counts->d;
    node = elem->node;
    node->c += counts->c;
    node->d += counts->d;
    node->b += counts->b;
    stats->max = Max_82D92F30(stats->max, elem->node->b);
}
