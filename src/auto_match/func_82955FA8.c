typedef unsigned int uint;

void *memcpy(void *dst, const void *src, unsigned int n);

typedef struct Hdr_82955FA8 {
    unsigned int type : 12;
    unsigned int count : 20;
} Hdr_82955FA8;

typedef union Key_82955FA8 {
    unsigned int u;
    Hdr_82955FA8 h;
} Key_82955FA8;

typedef struct Item_82955FA8 {
    Hdr_82955FA8 hdr;      /* 0x00 */
    int f4;                /* 0x04 */
    unsigned int *data;    /* 0x08 */
    unsigned int c;        /* 0x0c */
    int *idx;              /* 0x10 */
} Item_82955FA8;

typedef struct Elem_82955FA8 {
    int f0;
    int f4;
    int f8;
    int fc;                /* 0x0c */
    int f10;
    int f14;               /* 0x14 */
    int f18;               /* 0x18 */
} Elem_82955FA8;

struct Obj_82955FA8;

typedef struct Vt_82955FA8 {
    void *pad0[8];
    int (*next)(struct Obj_82955FA8 *p, Item_82955FA8 *item, unsigned int *pos);  /* 0x20 */
    void *pad1[76];
    int (*emit)(struct Obj_82955FA8 *p, unsigned int i, int *ids, unsigned int cnt,
                int *out, unsigned int k);                                       /* 0x154 */
} Vt_82955FA8;

typedef struct Obj_82955FA8 {
    Vt_82955FA8 *vt;           /* 0x00 */
    int f4;
    int f8;
    unsigned int count;        /* 0x0c */
    int f10;
    Elem_82955FA8 **elems;     /* 0x14 */
    Item_82955FA8 **items;     /* 0x18 */
    int pad[77];
    unsigned int limit;        /* 0x150 */
} Obj_82955FA8;

extern int fn_8294B7A8(Obj_82955FA8 *p);
extern int fn_829632F0(Item_82955FA8 *dst, Item_82955FA8 *src);
extern void fn_829639F0(Item_82955FA8 *item);
extern int fn_829646C8(Obj_82955FA8 *p, unsigned int key, int a, int b);
extern int fn_82964868(Obj_82955FA8 *p, Item_82955FA8 *item);
extern void fn_82BA02A8(Item_82955FA8 *item);

int fn_82955FA8(Obj_82955FA8 *p)
{
    int hr;
    unsigned int n;
    unsigned int i;
    unsigned int j;
    unsigned int cnt;
    unsigned int start;
    int n4;
    int q;
    int d;
    unsigned int k;
    unsigned int pos;
    unsigned int *src;
    const unsigned char *a;
    const unsigned char *b;
    Item_82955FA8 *item;
    int buf60[4];
    int buf70[4];
    int buf80[4];

    hr = fn_8294B7A8(p);
    if (hr < 0)
        return hr;

    n = p->count;
    for (i = 0; i < n; i++) {
        item = p->items[i];
        if (item->hdr.type != 0) {
            cnt = item->hdr.count;
            k = 0;
            while (p->vt->next(p, item, &pos)) {
                if (item->hdr.type == 0x741)
                    break;
                if (i >= p->limit) {
                    ((__int64 *)buf60)[0] = -1;
                    ((__int64 *)buf70)[0] = -1;
                    ((__int64 *)buf60)[1] = -1;
                    ((__int64 *)buf70)[1] = -1;
                }
                start = (cnt == 1) ? 3 : 0;
                src = item->data + pos * cnt;
                n4 = cnt * 4;
                a = (const unsigned char *)src;
                b = (const unsigned char *)&buf70[start];
                d = 0;
                for (q = 0; q != n4; q++) {
                    d = a[q] - b[q];
                    if (d != 0)
                        break;
                }
                if (d != 0 ||
                    (item->c != 0 && p->elems[*item->idx]->f14 != -1)) {
                    Key_82955FA8 key;
                    int idx;
                    Item_82955FA8 *other;
                    Elem_82955FA8 *first;

                    key.u = cnt;
                    key.h.type = 0x100;
                    idx = fn_829646C8(p, key.u, -1, -1);
                    if (idx == -1)
                        return (int)0x8007000E;
                    other = p->items[idx];
                    hr = fn_829632F0(other, item);
                    if (hr < 0)
                        return hr;
                    hr = p->vt->emit(p, i, &buf60[start], cnt, buf80, k);
                    if (hr < 0)
                        return hr;
                    first = p->elems[buf60[start]];
                    for (j = start; j < start + cnt; j++) {
                        Elem_82955FA8 *e = p->elems[buf60[j]];
                        if (item->c != 0) {
                            e->f14 = p->elems[*item->idx]->f14;
                            e->f18 = p->elems[*item->idx]->f18;
                        }
                    }
                    buf80[k++] = first->fc;
                    memcpy(other->idx, &buf60[start], n4);
                    memcpy(other->data, src, n4);
                    memcpy(&buf70[start], src, n4);
                }
                memcpy(src, &buf60[start], n4);
            }
            if (fn_82964868(p, item) == -1)
                return (int)0x8007000E;
            fn_82BA02A8(item);
            fn_829639F0(item);
            p->items[i] = 0;
        }
    }

    for (j = n; j < p->count; j++)
        p->items[j - n] = p->items[j];

    p->count -= n;
    return 0;
}
