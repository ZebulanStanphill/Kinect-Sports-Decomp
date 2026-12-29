typedef struct Point_827813F8 {
    float x, y;
} Point_827813F8;

typedef struct Node_827813F8 {
    unsigned index;
    struct Node_827813F8 *next;
} Node_827813F8;

typedef struct Chain_827813F8 {
    Node_827813F8 *head;
    int index, prev, before;
    unsigned style;
    void *pending;
} Chain_827813F8;

typedef struct Strip_827813F8 {
    unsigned count, capacity, numPages;
    unsigned **pages;
} Strip_827813F8;

typedef struct Builder_827813F8 {
    char pad00[0x110];
    Point_827813F8 **points;
    char pad114[0x4c];
    Chain_827813F8 **chains;
    char pad164[0x10];
    Strip_827813F8 stack;
    unsigned triangles;
    char pad188[0xc];
    Strip_827813F8 left, right;
    char pad1b4[0x10];
    unsigned flushed;
    int mode, leftTurn, rightTurn;
} Builder_827813F8;

extern void fn_8277E998(Strip_827813F8 *, unsigned *);
extern unsigned char fn_82781330(Builder_827813F8 *, unsigned, unsigned, unsigned);
extern void fn_82780C88(Builder_827813F8 *);

static __forceinline Point_827813F8 *point(Builder_827813F8 *s, unsigned index)
{
    return &s->points[index >> 10][index & 1023];
}

static __forceinline float turn(Point_827813F8 *a, Point_827813F8 *b, Point_827813F8 *p)
{
    return (b->y - a->y) * (p->x - b->x) - (p->y - b->y) * (b->x - a->x);
}

static __forceinline unsigned back(Strip_827813F8 *stack, unsigned offset)
{
    unsigned i = stack->count - offset;
    return stack->pages[i >> 8][i & 255];
}

static __forceinline void pop(Strip_827813F8 *stack)
{
    if (stack->count)
        --stack->count;
}

static __forceinline unsigned char side(unsigned index)
{
    return (index >> 30) & 1;
}

static __forceinline unsigned *at(Strip_827813F8 *strip, unsigned i)
{
    unsigned **pages;
    pages = strip->pages;
    return &pages[i >> 8][i & 255];
}

static __forceinline float distanceSquared(Point_827813F8 *a, Point_827813F8 *b)
{
    float dx = b->x - a->x, dy = b->y - a->y;
    return dx * dx + dy * dy;
}

static __forceinline void pushLeft(Strip_827813F8 *strip, unsigned index)
{
    unsigned tagged = index | 0x40000000;
    fn_8277E998(strip, &tagged);
}

unsigned char fn_827813F8(Builder_827813F8 *s, unsigned index)
{
    Node_827813F8 *node;
    Strip_827813F8 *stack, *left, *right;
    Point_827813F8 *l0, *l1, *r0, *r1;
    unsigned char convex;
    unsigned i, j, leftEnd, rightEnd, last;

    s->triangles = 0;
    s->left.count = 0;
    s->right.count = 0;
    s->flushed = 0;
    s->mode = 0;
    s->leftTurn = 0;
    s->rightTurn = 0;
    node = s->chains[index >> 6][index & 63].head;
    left = &s->left;
    right = &s->right;
    if (!node)
        return 1;
    convex = 1;
    l0 = point(s, node->index & 0xbfffffff);
    l1 = r0 = r1 = l0;
    do {
        if (side(node->index)) {
            unsigned id = node->index & 0xbfffffff;
            fn_8277E998(left, &id);
            if (convex) {
                Point_827813F8 *p = point(s, node->index & 0xbfffffff);
                float ret;
                ret = turn(l0, l1, p);
                if (ret < 0)
                    convex = 0;
                l0 = l1;
                l1 = p;
            }
        } else {
            fn_8277E998(right, &node->index);
            if (convex) {
                Point_827813F8 *p = point(s, node->index);
                if (turn(r0, r1, p) > 0)
                    convex = 0;
                r0 = r1;
                r1 = p;
            }
        }
        node = node->next;
    } while (node);
    if (left->count < 2 || right->count < 2)
        return 0;
    if (convex) {
        fn_82780C88(s);
        return 1;
    }

    i = 1;
    j = *at(&s->left, 0) == *at(&s->right, 0);
    stack = &s->stack;
    stack->count = 0;
    pushLeft(stack, *at(&s->left, 0));
    if (*at(&s->left, i) < *at(&s->right, j)) {
        pushLeft(stack, *at(&s->left, i));
        ++i;
    } else {
        fn_8277E998(stack, at(&s->right, j));
        ++j;
    }
    leftEnd = left->count;
    rightEnd = right->count;
    for (;;) {
        unsigned current, previous;
        if (i >= leftEnd) {
            if (j >= rightEnd)
                break;
            current = *at(&s->right, j++);
        } else if (j >= rightEnd) {
            current = *at(&s->left, i++) | 0x40000000;
        } else if (j == 0) {
            if (*at(&s->left, i) < *at(&s->right, j))
                current = *at(&s->left, i++) | 0x40000000;
            else
                current = *at(&s->right, j++);
        } else {
            unsigned nextLeft = *at(&s->left, i);
            unsigned nextRight = *at(&s->right, j);
            Point_827813F8 *a = point(s, *at(&s->left, i - 1));
            Point_827813F8 *b = point(s, *at(&s->right, j - 1));
            Point_827813F8 *c = point(s, nextLeft);
            Point_827813F8 *d = point(s, nextRight);
            unsigned char canLeft = turn(a, b, c) <= 0;
            unsigned char canRight = turn(a, b, d) <= 0;
            if (canLeft && canRight) {
                canLeft = turn(b, d, c) <= 0;
                canRight = turn(a, c, d) >= 0;
            }
            if (canLeft && canRight) {
                if (distanceSquared(b, c) < distanceSquared(a, d)) {
                    current = nextLeft | 0x40000000;
                    ++i;
                } else {
                    current = nextRight;
                    ++j;
                }
            } else if (canLeft) {
                current = nextLeft | 0x40000000;
                ++i;
            } else if (canRight) {
                current = nextRight;
                ++j;
            } else {
                return 0;
            }
        }
        previous = back(&s->stack, 1);
        if (side(current) != side(previous)) {
            while (s->stack.count > 1) {
                unsigned top = back(&s->stack, 1);
                pop(&s->stack);
                if (side(current)) {
                    if (!fn_82781330(s, current, back(stack, 1), top))
                        return 0;
                } else {
                    if (!fn_82781330(s, current, top, back(stack, 1)))
                        return 0;
                }
            }
            pop(&s->stack);
            fn_8277E998(stack, &previous);
        } else {
            while (stack->count > 1) {
                unsigned top = *at(&s->stack, stack->count - 1);
                unsigned prev = *at(&s->stack, stack->count - 2);
                float cross = turn(point(s, current & 0xbfffffff), point(s, top & 0xbfffffff),
                                   point(s, prev & 0xbfffffff));
                if ((cross < 0) != side(top))
                    break;
                if (side(top)) {
                    if (!fn_82781330(s, current, top, prev))
                        return 0;
                } else {
                    if (!fn_82781330(s, current, prev, top))
                        return 0;
                }
                pop(&s->stack);
            }
        }
        fn_8277E998(stack, &current);
    }
    last = back(left, 1);
    while (stack->count > 1) {
        unsigned top = back(stack, 1);
        pop(&s->stack);
        if (side(top)) {
            if (!fn_82781330(s, last, top, back(stack, 1)))
                return 0;
        } else {
            if (!fn_82781330(s, last, back(stack, 1), top))
                return 0;
        }
    }
    return 1;
}
