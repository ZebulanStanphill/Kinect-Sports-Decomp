typedef struct Sub_82903908 {
    char pad[0x18];
    int w18;
} Sub_82903908;

typedef struct Info_82903908 {
    char pad0[0x24];
    Sub_82903908 *s24;
    char pad28[0x4c - 0x28];
    int w4c;
} Info_82903908;

typedef struct Cur_82903908 {
    char pad[0x18];
    int w18;
} Cur_82903908;

typedef struct Item_82903908 {
    char pad0[4];
    int kind;
    char pad8[8];
    int w10;
    Cur_82903908 *w14;
    Info_82903908 *w18;
    char pad1c[0x28 - 0x1c];
    unsigned w28;
} Item_82903908;

typedef struct Ent_82903908 {
    char pad0[8];
    Item_82903908 *item;
    struct Ent_82903908 *next;
} Ent_82903908;

typedef struct Root_82903908 {
    char pad0[4];
    int kind;
    char pad8[0x28 - 8];
    Ent_82903908 *head;
} Root_82903908;

typedef struct Obj_82903908 {
    char pad0[4];
    Root_82903908 *root;
    char pad8[8];
    unsigned w10;
} Obj_82903908;

typedef struct Lst_82903908 {
    char pad0[8];

    struct {
        char pad[0x18];
        unsigned w18;
    } *e8;
    struct Lst_82903908 *next;
} Lst_82903908;

typedef struct Buf_82903908 {
    int a;
    unsigned b;
    int c, d;
} Buf_82903908;

extern int fn_828F0170(int, int, Buf_82903908 *);

Info_82903908 *fn_82903908(Obj_82903908 *o, Lst_82903908 *l, int *out)
{
    Root_82903908 *root = o->root;
    Info_82903908 *res = 0;
    unsigned best = 0xffffffff;
    int val = 0;
    Ent_82903908 *e;
    Item_82903908 *it;
    Lst_82903908 *q;
    Info_82903908 *info;
    unsigned v;
    int r;
    Buf_82903908 buf;

    if (root == 0 || root->kind != 4)
        return 0;
    {
        for (e = root->head; e != 0; e = e->next) {
            it = e->item;
            if (it != 0 && it->kind == 6 && it->w10 == 2) {
                for (q = l; q != 0; q = q->next) {
                    if (it->w28 == q->e8->w18)
                        break;
                }
                if (q != 0 && (info = it->w18)->w4c != 0) {
                    v = 0;
                    if (info->s24 != 0 && (r = fn_828F0170(info->s24->w18, 0, &buf), v = buf.b, r < 0))
                        v = 0xffffffff;
                    if ((((v & 0xffff0000) == 0) || ((v & 0xffff0000) == (o->w10 & 0xffff0000))) &&
                        (((v & 0xffff) == 0) || ((v & 0xffff) == *(unsigned short *)((char *)o + 0x12))) &&
                        (best == 0xffffffff || v > best)) {
                        res = info;
                        best = v;
                        val = it->w14->w18;
                    }
                }
            }
        }
        if (out != 0)
            *out = val;
    }
    return res;
}
