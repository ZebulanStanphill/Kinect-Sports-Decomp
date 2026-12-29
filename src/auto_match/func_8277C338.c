typedef struct Point_8277C338 {
    float x, y;
} Point_8277C338;

typedef struct Strip_8277C338 {
    unsigned count;
    char pad[8];
    unsigned **pages;
} Strip_8277C338;

typedef struct Builder_8277C338 {
    char pad[0x110];
    Point_8277C338 **points;
    char pad1[0x80];
    Strip_8277C338 left, right;
    char pad2[0x14];
    int mode, leftTurn, rightTurn;
} Builder_8277C338;

static __forceinline Point_8277C338 *vertex(Builder_8277C338 *s, unsigned index)
{
    return &s->points[index >> 10][index & 1023];
}

static __forceinline Point_8277C338 *back(Builder_8277C338 *s, Strip_8277C338 *strip, unsigned i)
{

    return vertex(s, strip->pages[i >> 8][i & 255]);
}

static __forceinline float turn(Point_8277C338 *a, Point_8277C338 *b, Point_8277C338 *p)
{
    return (b->y - a->y) * (p->x - b->x) - (p->y - b->y) * (b->x - a->x);
}

unsigned char fn_8277C338(Builder_8277C338 *s, unsigned index)
{
    unsigned char left = (index >> 30) & 1;
    Point_8277C338 *p = vertex(s, index & 0xbfffffff);

    Point_8277C338 *a, *b;
    float d;

    if (left) {
        Strip_8277C338 *strip = &s->left;
        unsigned count = strip->count;
        if (count < 2)
            return 1;
        a = back(s, strip, count - 2);
        b = back(s, strip, count - 1);
        d = turn(a, b, p);
        if (d == 0)
            return 1;
        if (s->leftTurn == 0)
            s->leftTurn = d < 0 ? 3 : 4;
        else if ((s->leftTurn == 3) != (d < 0))
            return 0;
    } else {
        Strip_8277C338 *strip = &s->right;
        unsigned count = strip->count;
        if (count < 2)
            return 1;
        a = back(s, strip, count - 2);
        b = back(s, strip, count - 1);
        d = turn(a, b, p);
        if (d == 0)
            return 1;
        if (s->rightTurn == 0)
            s->rightTurn = d < 0 ? 3 : 4;
        else if ((s->rightTurn == 3) != (d < 0))
            return 0;
    }
    if (!s->mode && s->leftTurn && s->rightTurn) {
        int modes[] = {3, 1, 2, 4};
        int l = s->leftTurn == 4;
        int r = s->rightTurn == 4;
        s->mode = modes[(l << 1) | r];
    }
    switch (s->mode) {
    case 2:
        if (left) {
            Point_8277C338 *a, *b;
            float cross;
            a = back(s, &s->right, s->right.count - 2);
            b = back(s, &s->right, s->right.count - 1);
            cross = turn(a, b, p);
            if (cross > 0)
                return 0;
        } else {
            Point_8277C338 *a, *b;
            float cross;
            a = back(s, &s->left, s->left.count - 2);
            b = back(s, &s->left, s->left.count - 1);
            cross = turn(a, b, p);
            if (cross < 0)
                return 0;
        }
        break;
    case 4: {
        Point_8277C338 *a = back(s, &s->left, s->left.count - 2);
        Point_8277C338 *b = back(s, &s->left, s->left.count - 1);
        if (!left && turn(a, b, p) < 0)
            return 0;
        break;
    }
    case 3: {
        Point_8277C338 *a = back(s, &s->right, s->right.count - 2);
        Point_8277C338 *b = back(s, &s->right, s->right.count - 1);
        if (left && turn(a, b, p) > 0)
            return 0;
        break;
    }
    }
    return 1;
}
