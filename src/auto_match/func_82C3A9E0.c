typedef struct Ent_82C3A9E0 {
    char pad0[0xb4];
    unsigned char b4;
    char pad1[0xf];
    float c4;
    char pad2[0x6f0 - 0xc8];
} Ent_82C3A9E0;

typedef struct Cfg_82C3A9E0 {
    char pad0[0x3c];
    int m3c;
    char pad1[0x100];
    Ent_82C3A9E0 *ents;
    char pad2[0x100];
    unsigned short cnt;
    short pad3;
    unsigned short *idx;
} Cfg_82C3A9E0;

typedef struct Obj_82C3A9E0 {
    Cfg_82C3A9E0 *cfg;
    char pad0[0x80];
    int bits;
    char pad1[0x0e];
    short cur;
    char pad2[0x48];
    char rd[4];
} Obj_82C3A9E0;

extern float fn_82C2E420(int index, int b);
extern int fn_82C30370(void *, int, int *);
extern int fn_82A75588(void *, int);

int fn_82C3A9E0(Obj_82C3A9E0 *o)
{
    Cfg_82C3A9E0 *c = o->cfg;
    int val = 0;
    int hr = 0;
    Ent_82C3A9E0 *e;
    unsigned char b;
    if (c->m3c <= 2) {
        o->cur = 0;
        return 0;
    }
    if (c->cnt == 1) {
        e = &c->ents[(short)c->idx[0]];
        o->cur = 0;
        e->b4 = 0;
        e->c4 = fn_82C2E420(0, 0);
    } else {
        if (o->cur == -1) {
            val = 0;
            hr = fn_82C30370(o->rd, 3, &val);
            if (hr < 0)
                goto exit;
            o->cur = 0;
            o->bits = val;
        }
        for (; o->cur < (short)c->cnt; o->cur++) {
            e = &c->ents[(short)c->idx[o->cur]];
            hr = fn_82A75588(o->rd, o->bits + 1);
            if (hr < 0)
                goto exit;
            val = 0;
            hr = fn_82C30370(o->rd, 1, &val);
            if (hr < 0)
                goto exit;
            if (val == 0) {
                e->b4 = 0;
                e->c4 = fn_82C2E420(0, 0);
            } else if (o->bits == 0) {
                e->b4 = 1;
                e->c4 = fn_82C2E420(1, 0);
            } else {
                val = 0;
                hr = fn_82C30370(o->rd, o->bits, &val);
                if (hr < 0)
                    goto exit;
                b = (unsigned char)(val + 1);
                e->b4 = b;
                e->c4 = fn_82C2E420(b, 0);
            }
        }
    }
exit:
    return hr;
}
