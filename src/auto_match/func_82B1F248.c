typedef struct Link_82B1F248 {
    unsigned int prev;
    unsigned int next;
} Link_82B1F248;

typedef struct Node_82B1F248 {
    int f0;
    int f4;
    unsigned int pad0 : 5;
    unsigned int selected : 1;
    unsigned int rest : 26;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    unsigned int f20;
    Link_82B1F248 link;
} Node_82B1F248;

typedef struct Obj_82B1F248 {
    int f0;
    int f4;
    int f8;
    short fc;
    short fe;
    int f10;
    int f14;
    int f18;
    int f1c;
    unsigned int f20;
    Link_82B1F248 link;
} Obj_82B1F248;

typedef struct List_82B1F248 {
    int f0;
    unsigned int first;
} List_82B1F248;

extern Obj_82B1F248 *fn_82B843F0(int a, unsigned int node);

static __forceinline unsigned char isEnd_82B1F248(unsigned int n)
{
    return (unsigned char)(n & 1);
}

int fn_82B1F248(int a, int b, unsigned int *tail, List_82B1F248 *src, unsigned char flag)
{
    int count = 0;
    unsigned int n;

    for (n = src->first; !isEnd_82B1F248(n) && n != 0;
         n = ((Node_82B1F248 *)(n & ~1u))->link.next) {
        Node_82B1F248 *node = (Node_82B1F248 *)n;
        if (flag == 0 || (unsigned char)node->selected != 0) {
            Obj_82B1F248 *o = fn_82B843F0(a, n);
            Link_82B1F248 *l = &((Obj_82B1F248 *)((unsigned int)o & ~1u))->link;
            o->fe = (short)node->fc;
            node->f20 = (unsigned int)o;
            o->f20 = n;
            count++;
            l->prev = *tail;
            *(unsigned int *)(*tail & ~1u) = (unsigned int)l - 0x24;
            l->next = ((unsigned int)tail - 0x24) | 1;
            *tail = (unsigned int)&l->next;
            o->f1c = b;
        }
    }
    return count;
}
