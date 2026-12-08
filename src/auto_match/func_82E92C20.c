typedef struct Point_82E92C20 {
    int pad0;
    float x;
    float y;
    float z;
} Point_82E92C20;

typedef struct Entry_82E92C20 {
    int pad0;
    Point_82E92C20 *pos;
    int pad8[6];
    int type;
    int pad24;
} Entry_82E92C20;

typedef struct Track_82E92C20 {
    Entry_82E92C20 *entries;
    unsigned int capacity;
    int pad8[3];
    unsigned int head;
    int pad18;
    unsigned int count;
    int pad20;
    int sub[1];
} Track_82E92C20;

extern void fn_82E927B8(void *sub);
extern void fn_82E92818(void *sub, float x0, float x1, float z0, float z1);

void fn_82E92C20(Track_82E92C20 *t)
{
    unsigned int i;
    Entry_82E92C20 *e;
    Point_82E92C20 *a;

    if (t->count < 3)
        return;
    i = t->head;
    if (i == 0)
        i = t->capacity;
    i = i - 1;
    if (i < 3)
        i = t->capacity + i;
    i = i - 3;
    e = &t->entries[i];
    if (e->type == 3) {
        fn_82E927B8(t->sub);
        return;
    }
    if (t->count == 3) {
        fn_82E92818(t->sub, 0.0f, e->pos->x, 0.0f, e->pos->z);
        return;
    }
    if (i == 0)
        i = t->capacity - 1;
    else
        i = i - 1;
    a = t->entries[i].pos;
    fn_82E92818(t->sub, a->x, e->pos->x, a->z, e->pos->z);
}
