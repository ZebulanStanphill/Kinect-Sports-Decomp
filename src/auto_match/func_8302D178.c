typedef struct Node_8302D178 {
    char pad0[0xc];
    unsigned char flag;
    unsigned char padd;
    unsigned short index;
} Node_8302D178;

typedef struct List_8302D178 List_8302D178;

typedef struct ListVt_8302D178 {
    void *f0;
    void *f4;
    void *f8;
    unsigned int (*Count)(List_8302D178 *self);
} ListVt_8302D178;

struct List_8302D178 {
    ListVt_8302D178 *vt;
};

typedef struct Map_8302D178 {
    int w[0x20];
} Map_8302D178;

typedef struct State_8302D178 {
    char pad0[0x88];
    List_8302D178 *list;
    Map_8302D178 map;
    Node_8302D178 *node;
    char pad110[0x11f - 0x110];
    unsigned char flags;
} State_8302D178;

extern Node_8302D178 *fn_8302B6E0(Map_8302D178 *map, unsigned int key);

void fn_8302D178(State_8302D178 *s, Node_8302D178 *src, unsigned int key)
{
    Node_8302D178 *node;
    unsigned char flag;
    int n;
    short index;

    if (s->flags & 1) {
        node = s->node;
    } else {
        node = fn_8302B6E0(&s->map, key);
    }
    flag = src->flag;
    node->flag = flag;
    n = src->index - 1;
    if (flag == 0) {
        n = src->index + 1;
    }
    { unsigned short *pIndex = &node->index; *pIndex = n; }
    index = node->index;
    if (index + 1 == s->list->vt->Count(s->list) && (s->flags & 4) == 0) {
        node->index = -1;
        return;
    }
    if (index == 0 && node->flag == 0) {
        node->flag = 1;
    }
}
