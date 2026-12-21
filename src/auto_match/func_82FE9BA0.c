void *memcpy(void *dst, const void *src, unsigned int size);

typedef union Ids_82FE9BA0 {
    unsigned int single; /* count == 1 */
    unsigned int *list;  /* count > 1 */
} Ids_82FE9BA0;

typedef struct Request_82FE9BA0 {
    int kind;                /* 0x00 */
    int a;                   /* 0x04 */
    int b;                   /* 0x08 */
    int zero;                /* 0x0c */
    int target;              /* 0x10 */
    unsigned int source;     /* 0x14 */
    unsigned char isDefault; /* 0x18 */
    unsigned int count;      /* 0x1c */
    Ids_82FE9BA0 ids;        /* 0x20 */
} Request_82FE9BA0;

extern void *lbl_831BC768;
extern void *lbl_832642F0;
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *p);
extern unsigned int fn_82FE8948(const unsigned short *name);
extern int fn_82FE7428(int a, int b, unsigned char isDefault, int target, unsigned int source,
                       unsigned int *ids, unsigned int count, unsigned char copy);
extern int fn_82FFA6E8(void *queue, Request_82FE9BA0 request);

/* The body of fn_82FE7428: the original inlines the single-id call below and keeps the list call. */
static __inline int PostRequest_82FE9BA0(int a, int b, unsigned char isDefault, int target,
                                         unsigned int source, unsigned int *ids, unsigned int count,
                                         unsigned char copy)
{
    Request_82FE9BA0 m;
    int result;

    if (count == 0 || ids == 0) {
        return 0x1f;
    }
    m.kind = 4;
    m.a = a;
    m.b = b;
    m.zero = 0;
    m.isDefault = isDefault;
    m.target = target;
    m.source = source;
    m.count = count;
    if (count == 1) {
        m.ids.single = *ids;
    } else if (copy != 0) {
        m.ids.list = (unsigned int *)fn_82FA5060(lbl_831BC768, count * 4);
        if (m.ids.list == 0) {
            return 0x34;
        }
        memcpy(m.ids.list, ids, count * 4);
    } else {
        m.ids.list = ids;
    }
    result = fn_82FFA6E8(lbl_832642F0, m);
    if (result != 1 && count != 1) {
        fn_82FA5190(lbl_831BC768, m.ids.list);
    }
    return result;
}

int fn_82FE9BA0(int mode, int target, const unsigned short *sourceName, const unsigned short **names,
                unsigned int count, int a, int b)
{
    unsigned int source;
    unsigned int single;
    unsigned int *ids;
    unsigned int i;

    if (names == 0 || count == 0) {
        return 0x1f;
    }
    source = fn_82FE8948(sourceName);
    if (count == 1) {
        single = fn_82FE8948(names[0]);
        return PostRequest_82FE9BA0(a, b, mode == 0, target, source, &single, 1, 0);
    }
    ids = (unsigned int *)fn_82FA5060(lbl_831BC768, count * 4);
    if (ids != 0) {
        for (i = 0; i < count; i++) {
            ids[i] = fn_82FE8948(names[i]);
        }
        return fn_82FE7428(a, b, mode == 0, target, source, ids, count, 0);
    }
    return 0x34;
}
