typedef struct Node_8282E438 {
    struct Node_8282E438 *next;
    int unk4;
    char name[0x100];
    int index;
} Node_8282E438;

typedef struct Writer_8282E438 {
    int offset;
    int pad4[2];
    char *base;
    int pad10;
    Node_8282E438 **list;
} Writer_8282E438;

typedef struct Ctx_8282E438 {
    char pad0[0x24];
    int count;
    char pad28[0x58 - 0x28];
    int size;
    char pad5c[0x2d8 - 0x5c];
    Writer_8282E438 writer;
    char pad2f0[0x3f2 - 0x2f0];
    unsigned char noNames;
} Ctx_8282E438;

extern unsigned char fn_82827750(Ctx_8282E438 *ctx);
extern void fn_82820EF8(void *data, int size);

static __forceinline char *Reserve_8282E438(Ctx_8282E438 *p, int n)
{
    Writer_8282E438 *w = &p->writer;
    char *r = w->base + w->offset;
    w->offset += n;
    p->size += n;
    return r;
}

static __forceinline unsigned int Strlen_8282E438(const char *s)
{
    const char *e = s;
    while (*e++ != 0)
        ;
    return (unsigned int)(e - s - 1);
}

static __forceinline void Strcpy_8282E438(char *d, const char *s)
{
    while ((*d++ = *s++) != 0)
        ;
}

void fn_8282E438(Ctx_8282E438 *p)
{
    int total = 0;
    int *dst;
    int *arr;
    char *out;
    Node_8282E438 *head;
    Node_8282E438 *node;

    head = *p->writer.list;
    node = head->next;
    dst = (int *)Reserve_8282E438(p, 4);
    if (p->noNames == 0) {
        arr = (int *)Reserve_8282E438(p, p->count * 4);
        for (; node != head; node = node->next) {
            arr[node->index - 1] = total;
            if (fn_82827750(p)) {
                fn_82820EF8(&arr[node->index - 1], 4);
            }
            total += Strlen_8282E438(node->name) + 1;
        }
    }
    *dst = total;
    if (fn_82827750(p)) {
        fn_82820EF8(dst, 4);
    }
    if (p->noNames == 0) {
        node = (*p->writer.list)->next;
        out = Reserve_8282E438(p, total);
        for (; node != head; node = node->next) {
            Strcpy_8282E438(out, node->name);
            out += Strlen_8282E438(node->name) + 1;
        }
    }
}
