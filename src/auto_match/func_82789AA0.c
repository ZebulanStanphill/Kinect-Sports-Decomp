typedef struct Node_82789AA0 {
    int x;
    int y;
    int depth;
} Node_82789AA0;

typedef struct Triple_82789AA0 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Triple_82789AA0;

typedef struct PageArray_82789AA0 {
    unsigned int count;
    int pad04[2];
    Triple_82789AA0 **pages;
} PageArray_82789AA0;

typedef struct Obj_82789AA0 {
    char pad00[0xc];
    Node_82789AA0 **nodes;
    char pad10[0x4c];
    PageArray_82789AA0 triples;
} Obj_82789AA0;

extern void fn_82789508(PageArray_82789AA0 *arr, unsigned int start, unsigned int end, Obj_82789AA0 *cmp);

static __forceinline int GetDepth_82789AA0(Node_82789AA0 **pages, unsigned int idx)
{
    return pages[idx >> 8][idx & 0xff].depth;
}

static __forceinline void Swap_82789AA0(unsigned int *a, unsigned int *b)
{
    unsigned int tmp = *b;
    *b = *a;
    *a = tmp;
}

void fn_82789AA0(Obj_82789AA0 *obj)
{
    unsigned int i = 0;

    if (obj->triples.count != 0) {
        do {
            Triple_82789AA0 *t = &obj->triples.pages[i >> 8][i & 0xff];
            if (GetDepth_82789AA0(obj->nodes, t->b) < GetDepth_82789AA0(obj->nodes, t->a)) {
                Swap_82789AA0(&t->a, &t->b);
            }
            if (GetDepth_82789AA0(obj->nodes, t->c) < GetDepth_82789AA0(obj->nodes, t->b)) {
                Swap_82789AA0(&t->b, &t->c);
            }
            if (GetDepth_82789AA0(obj->nodes, t->b) < GetDepth_82789AA0(obj->nodes, t->a)) {
                Swap_82789AA0(&t->a, &t->b);
            }
            i++;
        } while (i < obj->triples.count);
    }
    fn_82789508(&obj->triples, 0, obj->triples.count, obj);
}
