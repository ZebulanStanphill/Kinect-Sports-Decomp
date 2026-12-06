typedef struct Node_82415228 {
    unsigned int v;
    int f4;
    int next; /* Node_82415228 *, tested as a signed word */
} Node_82415228;

typedef struct Obj_82415228 {
    int f0;
    Node_82415228 *a;
    Node_82415228 *b;
} Obj_82415228;

static __forceinline unsigned char hasNext_82415228(Node_82415228 *n)
{
    return n != 0 && n->next != 0;
}

static __forceinline unsigned char isTen_82415228(Node_82415228 *n)
{
    return n != 0 && n->v == 10;
}

static __forceinline unsigned char eqTen_82415228(unsigned int v)
{
    return (v == 10) & 1;
}

static __forceinline unsigned char sumTen_82415228(Node_82415228 *a, Node_82415228 *b)
{
    return a != 0 && !eqTen_82415228(a->v) && b != 0 && b->v + a->v == 10;
}

unsigned char fn_82415228(Obj_82415228 *o)
{
    Node_82415228 *b = o->b;
    return hasNext_82415228(b) && !isTen_82415228(b) && !sumTen_82415228(o->a, b) &&
           ((Node_82415228 *)o->b->next)->v + o->b->v == 10;
}
