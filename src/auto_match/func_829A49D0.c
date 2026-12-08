typedef unsigned int uint;

typedef struct Type_829A49D0 {
    uint pad0;
    uint flags;
} Type_829A49D0;

typedef struct Item_829A49D0 {
    uint pad0;
    uint type;
    uint a8;
    uint ac;
    uint pad10[4];
    double d20;
    uint pad28[8];
    int i48;
    uint pad4c[8];
    unsigned char pad6c[3];
    unsigned char b6f;
} Item_829A49D0;

typedef struct Ctx_829A49D0 {
    uint pad0[4];
    Type_829A49D0 **types;   /* 0x10 */
    Item_829A49D0 **items;   /* 0x14 */
    uint **list;             /* 0x18 */
    uint pad1c[24];
    uint a7c;                /* 0x7c */
    uint a80;                /* 0x80 */
    uint pad84;
    uint a88;                /* 0x88 */
    uint pad8c[2];
    uint a94;                /* 0x94 */
    uint pad98[12];
    unsigned short padc8;
    unsigned short hca;      /* 0xca */
} Ctx_829A49D0;

int fn_829A49D0(Ctx_829A49D0 *p, uint *hdr, uint *outIndex)
{
    uint count[18];
    uint max[18];
    uint h;
    uint stride;
    uint n;
    uint i;
    uint j;
    uint cnt;

    if (hdr == 0) {
        return 1;
    }
    h = hdr[0];
    if ((h & 0xfff00000) == 0 || (h & 0xfff00000) == 0x20700000) {
        return 0;
    }
    stride = h & 0xfffff;
    n = hdr[1] / stride;
    if (n <= 1) {
        return 0;
    }
    count[p->a80] = 0;
    count[p->a88] = 0;
    count[p->a7c] = 0;
    max[p->a80] = 2;
    max[p->a88] = 3;
    max[p->a7c] = 2;
    count[p->a94] = 0;
    max[p->a94] = 1;
    cnt = 0;
    for (i = 0; i < n; i++) {
        Item_829A49D0 *item;
        Type_829A49D0 *info;
        uint t;
        uint slot;
        uint v;

        item = p->items[((uint *)hdr[2])[i * stride]];
        t = item->type;
        info = p->types[t];
        for (j = 0; j < i; j++) {
            Item_829A49D0 *other = p->items[((uint *)hdr[2])[j * stride]];
            if (t == other->type && item->a8 == other->a8 && item->ac == other->ac) {
                if ((p->types[t]->flags & 0x100) == 0 ||
                    (p->types[other->type]->flags & 0x100) == 0 ||
                    item->d20 == other->d20) {
                    break;
                }
            }
        }
        if (j != i) {
            continue;
        }
        if (t == p->a80) {
            slot = p->a80;
            if (item->b6f == 3) {
                if (p->hca == 0x101 && ++cnt > 2 && outIndex == 0) {
                    return 1;
                }
                slot = p->a88;
            }
        } else {
            uint fl = info->flags;
            if ((fl & 0x200) != 0 && (fl & 0x80) == 0) {
                slot = p->a7c;
            } else if ((fl & 0x80) != 0) {
                slot = p->a94;
            } else {
                slot = t;
            }
        }
        if (item->i48 != -1) {
            v = p->a88;
            if (t == v && p->hca == 0x101) {
                uint *q = p->list[item->i48];
                if (q != 0) {
                    uint k = *q & 0xfff00000;
                    if (k == 0x60f00000 || k == 0x60500000 || k == 0x60a00000 || k == 0x60000000) {
                        if (++cnt > 2 && outIndex == 0) {
                            return 1;
                        }
                    }
                }
                slot = v;
            }
        }
        if (slot < 18) {
            uint c = count[slot] + 1;
            count[slot] = c;
            if (c > max[slot]) {
                if (outIndex != 0) {
                    *outIndex = i;
                }
                return 1;
            }
        }
    }
    return 0;
}
