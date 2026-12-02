typedef struct Hash_82FA7D18 {
    unsigned int head;
    unsigned int f1;
    unsigned int *list;
    unsigned int cap;
    unsigned int size;
    unsigned int f5;
    unsigned int *table;
    unsigned int heap;
} Hash_82FA7D18;

extern void fn_82FA5190(unsigned int, unsigned int *);
extern void fn_82FF7FB8(Hash_82FA7D18 *, unsigned int, int);

static int nz(unsigned int v)
{
    if (v != 0)
        return 1;
    return 0;
}

int fn_82FA7D18(Hash_82FA7D18 *h)
{
    unsigned int *p;
    unsigned int *next;
    unsigned char outside;
    unsigned int i;
    if (h->size > 0) {
        while (nz(h->head)) {
            fn_82FF7FB8(h, h->head, 0);
        }
        p = h->list;
        while (p != 0) {
            next = (unsigned int *)*p;
            if (p < h->table || p >= h->table + h->cap * 4) {
                outside = 1;
            } else {
                outside = 0;
            }
            if (outside) {
                fn_82FA5190(h->heap, p);
            }
            p = next;
        }
        if (h->table != 0) {
            for (i = 0; i < h->cap; i++)
                ;
            fn_82FA5190(h->heap, h->table);
        }
        h->cap = 0;
        h->size = 0;
        h->head = 0;
        h->f1 = 0;
    }
    return 1;
}
