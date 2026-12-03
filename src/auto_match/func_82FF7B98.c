typedef struct Buf_82FF7B98 {
    void *first;
    void *last;
    void *end;
} Buf_82FF7B98;

typedef struct Item_82FF7B98 Item_82FF7B98;

typedef struct {
    void (*Destroy)(Item_82FF7B98 *self, int flags);
} ItemVt_82FF7B98;

struct Item_82FF7B98 {
    ItemVt_82FF7B98 *vt;
    char pad4[0x10 - 0x4];
    Buf_82FF7B98 a;        /* 0x10 */
    char sub[0x30 - 0x1c]; /* 0x1c */
    unsigned int busy;     /* 0x30 */
    char pad34[0x3c - 0x34];
    Buf_82FF7B98 b; /* 0x3c */
};

typedef struct Ent_82FF7B98 {
    unsigned int key;
    Item_82FF7B98 *item;
} Ent_82FF7B98;

typedef struct Vec_82FF7B98 {
    Ent_82FF7B98 *first;
    Ent_82FF7B98 *last;
} Vec_82FF7B98;

typedef struct Obj_82FF7B98 {
    int f0;
    Vec_82FF7B98 items; /* 0x04 */
} Obj_82FF7B98;

extern void *lbl_831BC768;
extern void fn_82FA5190(void *heap, void *p);
extern void fn_82FF8410(void *sub);

static __forceinline void Tidy(Buf_82FF7B98 *buf)
{
    if (buf->first != 0) {
        buf->last = buf->first;
        fn_82FA5190(lbl_831BC768, buf->first);
        buf->first = 0;
        buf->last = 0;
        buf->end = 0;
    }
}

static __forceinline void Delete(Item_82FF7B98 *item)
{
    void *heap = lbl_831BC768;
    if (item != 0) {
        item->vt->Destroy(item, 0);
        fn_82FA5190(heap, item);
    }
}

int fn_82FF7B98(Obj_82FF7B98 *o, unsigned char idleOnly)
{
    Vec_82FF7B98 *v = &o->items;
    Ent_82FF7B98 *it;

    for (it = v->first; it != o->items.last;) {
        Item_82FF7B98 *item = it->item;
        if (idleOnly && item->busy != 0) {
            it++;
        } else {
            Tidy(&item->a);
            Tidy(&item->b);
            fn_82FF8410(item->sub);
            Delete(item);
            if ((unsigned int)(v->last - v->first) > 1) {
                *it = v->last[-1];
            }
            v->last--;
        }
    }
    return 1;
}
