extern unsigned char fn_828243A0(void *);
extern unsigned char fn_828243B8(void *);
extern unsigned char fn_828243D0(void *);
extern unsigned char fn_82824308(void *);
extern unsigned char fn_82824338(void *);
extern unsigned char fn_8282A0E8(void *, void *);
extern void fn_828299A8(void *, void *, void *);
extern int *fn_828313D0(int, void *);

typedef struct Node_8282A748 {
    unsigned idx;
    int pad4[5];
    unsigned f18;
    int pad1c;
} Node_8282A748;

typedef struct {
    char pad[0x388];
    Node_8282A748 **tbl;
} Sub_8282A748;

typedef struct {
    char pad[8];
    Sub_8282A748 *sub;
    char pad0c[0x4c - 0xc];
    int f4c;
} Ent_8282A748;

typedef struct {
    Ent_8282A748 *e;
    unsigned idx;
    int pad8;
    unsigned count;
} Ctx_8282A748;

typedef struct {
    char pad[0x10];
    unsigned stride;
    char pad2[0x20 - 0x14];
} Row_8282A748;

int fn_8282A748(int unused, Node_8282A748 *n, char *buf, Ctx_8282A748 *c)
{
    unsigned idx = c->idx;
    unsigned rowOffset = idx * 0x20;
    Ent_8282A748 *e = c->e;
    Sub_8282A748 *sub = e->sub;
    Node_8282A748 *tbl = *sub->tbl;
    Row_8282A748 *row = (Row_8282A748 *)(rowOffset + (unsigned)tbl);
    unsigned i;
    unsigned off;
    unsigned *p;

    struct {
        unsigned key[2];
        unsigned tmp[5];
    } L;

    int *cnt;

    if ((fn_828243A0(n) != 0 && n->f18 <= 0) || fn_828243B8(n) != 0)
        return 0;
    if (fn_828243D0(n) != 0) {
        while (fn_82824308(n) == 0 && fn_82824338(n) == 0) {
            n = (Node_8282A748 *)(n->idx * 0x20 + (unsigned)*sub->tbl);
        }
    }
    if (fn_82824338(n) != 0) {
        i = 0;
        if (c->count > 0) {
            do {
                off = row->stride * i;
                p = (unsigned *)(off + (unsigned)buf);
                if (*p != 0 && fn_8282A0E8(sub, p) != 0) {
                    int f4c;
                    L.tmp[0] = *p;
                    fn_828299A8(L.tmp, sub, L.key);
                    f4c = e->f4c;
                    cnt = fn_828313D0(f4c, L.key);
                    *cnt = *cnt + 1;
                }
                i = i + 1;
            } while (i < c->count);
        }
        return 0;
    }
    return 1;
}
