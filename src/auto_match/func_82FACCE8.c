typedef struct Obj_82FACCE8 { char pad[0x5c]; int x5c; int x60; int pad64; int x68; } Obj_82FACCE8;
extern int fn_82FAE140(int);
extern int fn_82FACB48(Obj_82FACCE8 *, int);
void fn_82FACCE8(Obj_82FACCE8 *o, int amount, unsigned char neg)
{
    int cur = fn_82FAE140(o->x60);
    int v = amount;
    int r;
    if (!neg) {
        if (v < 0)
            v = 0;
    } else if (amount < -cur) {
        v = -cur;
    }
    r = fn_82FACB48(o, cur + v);
    o->x68 = r;
    { int t = cur + v; o->x5c = amount - (r - t + amount); }
}

