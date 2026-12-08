typedef struct {
    char pad[0x20];
    double d;
    char pad2[0x10];
    int f38;
    unsigned f3c;
} Item;

typedef struct {
    char pad[0x14];
    Item **items;
    char pad2[0x60];
    int f78;
} Obj;

extern int fn_82964628(Obj *o, int a, int b, int c, double d);

int fn_82967558(Obj *o, int p2, int p3, int idx)
{
    Obj *self = o;
    unsigned r = fn_82964628(self, self->f78, p2, p3, self->items[idx]->d);
    if (r == -1) {
        r = -1;
    } else {
        self->items[r]->f3c |= 0x80000;
        self->items[r]->f38 = idx;
    }
    return r;
}
