struct Obj_83011630;

typedef struct VT_83011630 {
    void *s[10];
    void (*f28)(struct Obj_83011630 *, void *);
} VT_83011630;

typedef struct Obj_83011630 {
    VT_83011630 *vt;
    int pad[4];
    unsigned type;
} Obj_83011630;

typedef struct Item_83011630 {
    int pad0[2];
    Obj_83011630 *obj;
    char pad1[0x28 - 0xc];
    int f28;
    char pad2[0x34 - 0x2c];
    unsigned key;
} Item_83011630;

typedef struct Node_83011630 {
    struct Node_83011630 *next;
    int pad;
    Item_83011630 *item;
} Node_83011630;

typedef struct Iter_83011630 {
    Node_83011630 *cur;
    Node_83011630 *prev;
} Iter_83011630;

typedef struct Mgr_83011630 {
    char pad[0x50];
    Node_83011630 *head1;
    char pad1[0x70 - 0x54];
    Node_83011630 *head2;
} Mgr_83011630;

extern unsigned char fn_83010658(Mgr_83011630 *, Obj_83011630 *, int);
extern void fn_83032FE8(Obj_83011630 *);
extern void fn_82FF5198(int, int);
extern Iter_83011630 *fn_83013400(void *, Mgr_83011630 *, Item_83011630 *, void *, Iter_83011630);
extern int lbl_83264304;

int fn_83011630(Mgr_83011630 *m, unsigned key, int arg)
{
    Iter_83011630 it;
    Node_83011630 *p;
    Item_83011630 *item;
    int t;
    char ret[8];
    unsigned tmp1[20];
    unsigned tmp2[20];
    Iter_83011630 *r;

    it.cur = m->head1;
    it.prev = 0;
    p = m->head1;
    while (p != 0) {
        item = p->item;
        if ((key == 0 || item->key == key) && fn_83010658(m, item->obj, arg) == 0 &&
            (item->obj->type & 0xffffff00) != 0x5010000) {
            tmp1[0] = 0;
            t = item->obj->type >> 8;
            switch (t) {
            case 0x5011:
                fn_83032FE8(item->obj);
            case 0x4011:
                item->obj->vt->f28(item->obj, tmp1);
            }
            fn_82FF5198(lbl_83264304, item->f28);
            r = fn_83013400(ret, m, item, &m->head1, it);
            it = *r;
            p = it.cur;
        } else {
            it.prev = p;
            p = p->next;
            it.cur = p;
        }
    }
    it.cur = m->head2;
    it.prev = 0;
    p = m->head2;
    while (p != 0) {
        item = p->item;
        if ((key == 0 || item->key == key) && fn_83010658(m, item->obj, arg) == 0 &&
            (item->obj->type & 0xffffff00) != 0x5010000) {
            tmp2[0] = 0;
            t = item->obj->type >> 8;
            switch (t) {
            case 0x5011:
                fn_83032FE8(item->obj);
            case 0x4011:
                item->obj->vt->f28(item->obj, tmp2);
            }
            fn_82FF5198(lbl_83264304, item->f28);
            r = fn_83013400(ret, m, item, &m->head2, it);
            it = *r;
            p = it.cur;
        } else {
            it.prev = p;
            p = p->next;
            it.cur = p;
        }
    }
    return 1;
}
