typedef struct Point_82781BA0 {
    float x, y;
} Point_82781BA0;

typedef struct Node_82781BA0 {
    unsigned index;
    struct Node_82781BA0 *next;
} Node_82781BA0;

typedef struct Chain_82781BA0 {
    Node_82781BA0 *head;
    int index, prev, before;
    unsigned style;
    void *pending;
} Chain_82781BA0;

typedef struct Strip_82781BA0 {
    unsigned count, capacity, numPages;
    unsigned **pages;
} Strip_82781BA0;

typedef struct Builder_82781BA0 {
    char pad00[0x110];
    Point_82781BA0 **points;
    char pad114[0x4c];
    Chain_82781BA0 **chains;
    char pad164[0x10];
    Strip_82781BA0 stack;
    unsigned triangles;
    char pad188[0xc];
    Strip_82781BA0 left, right;
    char pad1b4[0x10];
    unsigned flushed;
    int mode, leftTurn, rightTurn;
} Builder_82781BA0;

extern void fn_8277E998(Strip_82781BA0 *, unsigned *);
extern void fn_82781180(Builder_82781BA0 *, unsigned, unsigned, unsigned);
extern void fn_827808F8(Builder_82781BA0 *);
extern void fn_82780C88(Builder_82781BA0 *);

static __forceinline Point_82781BA0 *point(Builder_82781BA0 *s, unsigned index)
{
    index &= 0xbfffffff;
    return &s->points[index >> 10][index & 1023];
}

static __forceinline float turn(Point_82781BA0 *a, Point_82781BA0 *b, Point_82781BA0 *p)
{
    return (b->y - a->y) * (p->x - b->x) - (p->y - b->y) * (b->x - a->x);
}

static __forceinline unsigned back(Strip_82781BA0 *stack, unsigned offset)
{
    unsigned i = stack->count - offset;
    return stack->pages[i >> 8][i & 255];
}

static __forceinline unsigned at(Builder_82781BA0 *s, unsigned i)
{
    return s->stack.pages[i >> 8][i & 255];
}

static __forceinline void pop(Strip_82781BA0 *stack)
{
    if (stack->count)
        --stack->count;
}

static __forceinline unsigned char side(unsigned index)
{
    return (index >> 30) & 1;
}

static __forceinline void truncate(unsigned *count, unsigned n)
{
    if (n < *count)
        *count = n;
}

void fn_82781BA0(Builder_82781BA0 *s, unsigned index)
{
    Node_82781BA0 *node;
    Strip_82781BA0 *stack;
    unsigned last;

    s->triangles = 0;
    s->left.count = 0;
    s->right.count = 0;
    s->flushed = 0;
    s->mode = 0;
    s->leftTurn = 0;
    s->rightTurn = 0;
    node = s->chains[index >> 6][index & 63].head;
    if (!node || !node->next || !node->next->next)
        return;
    stack = &s->stack;
    stack->count = 0;
    fn_8277E998(stack, &node->index);
    node = node->next;
    fn_8277E998(stack, &node->index);
    node = node->next;
    while (node->next) {
        unsigned previous;
        unsigned current = node->index;
        previous = back(&s->stack, 1);
        if (side(current) != side(previous)) {
            while (s->stack.count > 1) {
                unsigned top = back(&s->stack, 1);
                pop(&s->stack);
                if (side(current))
                    fn_82781180(s, current, back(stack, 1), top);
                else
                    fn_82781180(s, current, top, back(stack, 1));
            }
            pop(&s->stack);
            fn_8277E998(stack, &previous);
            fn_8277E998(stack, &current);
        } else {
            while (stack->count > 1) {
                unsigned top = at(s, stack->count - 1);
                unsigned prev = at(s, stack->count - 2);
                float cross = turn(point(s, current), point(s, top), point(s, prev));
                if ((cross < 0) != side(top))
                    break;
                if (side(top))
                    fn_82781180(s, current, top, prev);
                else
                    fn_82781180(s, current, prev, top);
                pop(&s->stack);
            }
            fn_8277E998(stack, &current);
        }
        node = node->next;
    }
    last = node->index;
    while (stack->count > 1) {
        unsigned top = back(stack, 1);
        pop(&s->stack);
        if (side(top))
            fn_82781180(s, last, top, back(stack, 1));
        else
            fn_82781180(s, last, back(stack, 1), top);
    }
    if (s->left.count > 3 && s->right.count > 3 && s->mode > 1) {
        truncate(&s->triangles, s->flushed);
        if (s->mode == 3 || s->mode == 4)
            fn_827808F8(s);
        else if (s->mode == 2)
            fn_82780C88(s);
    }
}
