struct Owner_825A1778;
typedef struct Node_825A1778 { struct Owner_825A1778 *owner; int count; void *items; } Node_825A1778;
typedef struct Elem_825A1778 { struct Owner_825A1778 *owner; char pad[0x18]; void *f1c; char pad2[0x180]; } Elem_825A1778;
typedef struct Vec_825A1778 { void *data; int size; } Vec_825A1778;
typedef struct Owner_825A1778 { char pad[0x98]; Vec_825A1778 v; char pad2[0x11c - 0xa0]; Node_825A1778 sub; } Owner_825A1778;
extern void fn_82522ED8(void *p);
extern void fn_82553980(void *a, void *b);
typedef struct Ctx_825A1778 { char pad[0x1a8]; void *f1a8; } Ctx_825A1778;

void fn_825A1778(Node_825A1778 *n, Ctx_825A1778 *c)
{
    Vec_825A1778 *v;
    int i, off, sz;
    if (n->count != 0) {
        i = 0;
        if (0 < n->count) {
            off = 0;
            do {
                fn_82553980(c->f1a8, *(int *)(off + (int)n->items));
                i++;
                off += 4;
            } while (i < n->count);
        }
        n->count = 0;
    }
    if (n->items != 0) {
        fn_82522ED8(n->items);
        n->items = 0;
    }
    v = &n->owner->v;
    if (v != 0 && 0 < v->size) {
        off = 0;
        sz = v->size;
        do {
            Elem_825A1778 *e = (Elem_825A1778 *)(off + (int)v->data);
            if (e->f1c == 0)
                fn_825A1778(&e->owner->sub, c);
            sz--;
            off += 0x1a0;
        } while (sz != 0);
    }
}
