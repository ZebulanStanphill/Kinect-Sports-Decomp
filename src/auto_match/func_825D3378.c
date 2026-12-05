typedef struct Entry_825D3378 {
    unsigned char type;
    unsigned char size;
    short idx;
    unsigned int mask;
} Entry_825D3378;

typedef struct List_825D3378 {
    int count;
    int pad;
    Entry_825D3378 first;
} List_825D3378;

typedef int (*Handler_825D3378)(Entry_825D3378 *e, int a, int b, int c, int d, float f, int extra);

typedef struct HandlerDesc_825D3378 {
    int pad[4];
    Handler_825D3378 fn;
} HandlerDesc_825D3378;

extern HandlerDesc_825D3378 lbl_8218E3D8[];

int fn_825D3378(List_825D3378 *list, int a, int b, int c, int d, float f, unsigned int mask,
                unsigned int *table, int extra)
{
    Entry_825D3378 *e;
    int result;
    int i;
    Handler_825D3378 handler;

    e = &list->first;
    result = 0;
    i = 0;
    while (i < list->count) {
        if (e == 0) {
            break;
        }
        if ((table[e->idx] & e->mask & mask) != 0) {
            handler = lbl_8218E3D8[e->type].fn;
            if (handler != 0 && handler(e, a, b, c, d, f, extra) != 0) {
                result = 1;
            }
        }
        i++;
        if (e->size != 0) {
            e = (Entry_825D3378 *)((unsigned char *)e + e->size);
        } else {
            e = 0;
        }
    }
    return result;
}
