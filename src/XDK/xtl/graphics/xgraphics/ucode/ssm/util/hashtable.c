extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define HT_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"                                            \
                "graphics\\xgraphics\\ucode\\ssm\\util\\hashtable.cpp",                                      \
                line)
typedef void *(*Alloc_82B6E208)(void *context, unsigned int size);

typedef struct HashTable_82B6E208 {
    void **pHashTable;
    void *context;
    Alloc_82B6E208 alloc;
    void *free;
    void *listContext;
    unsigned int size;
} HashTable_82B6E208;

extern void *fn_82B6B340(void *listContext);

typedef struct HT_82B6E2F8 {
    unsigned *tab;
    void *ctx;
    int pad8;
    void (*dealloc)(void *, void *);
    void *owner;
    unsigned n;
} HT_82B6E2F8;

extern void fn_82B6B3E8(void *, unsigned);
typedef struct ObjList_82B6E398 ObjList_82B6E398;

typedef struct HashTable_82B6E398 {
    ObjList_82B6E398 **table;
    void *ctx;
    int pad8;
    void (*dealloc)(void *, void *);
    void *owner;
    unsigned int numBuckets;
} HashTable_82B6E398;

extern void fn_82AB54D0(ObjList_82B6E398 *pOList, unsigned int key, void *data);
#define SSM_NULL 0
typedef struct ObjList_82B6E440 ObjList_82B6E440;

typedef struct HashTable_82B6E440 {
    ObjList_82B6E440 **table;
    void *ctx;
    int pad8;
    void (*dealloc)(void *, void *);
    void *owner;
    unsigned int numBuckets;
} HashTable_82B6E440;

extern void *fn_82AB56B8(ObjList_82B6E440 *pOList, unsigned int key);
extern void *fn_82AB5768(ObjList_82B6E440 *pOList);
#define HT_ASSERT_82B6E520(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"                                            \
                "graphics\\xgraphics\\ucode\\ssm\\util\\hashtable.cpp",                                      \
                line)

typedef struct HashTable_82B6E520 {
    void **buckets;
    void *ctx;
    int pad8;
    void (*dealloc)(void *, void *);
    void *owner;
    unsigned int n;
} HashTable_82B6E520;

typedef void *(*Alloc_82B6E5C0)(void *context, unsigned int size);

typedef struct SHashTable_82B6E5C0 {
    void **pHashTable;
    void *context;
    Alloc_82B6E5C0 alloc;
    void *free;
    void *listContext;
    unsigned int size;
} SHashTable_82B6E5C0;

typedef struct HT_82B6E6D0 {
    unsigned *tab;
    void *ctx;
    int pad8;
    void (*dealloc)(void *, void *);
    void *owner;
    unsigned n;
} HT_82B6E6D0;
typedef struct ObjList_82B6E770 ObjList_82B6E770;

typedef struct SHashTable_82B6E770 {
    ObjList_82B6E770 **table;
    void *ctx;
    int pad8;
    void (*dealloc)(void *, void *);
    void *owner;
    unsigned int numBuckets;
} SHashTable_82B6E770;

extern unsigned int fn_82B9F880(const void *data, unsigned int size, unsigned int seed);
#define HT_ASSERT_82B6E830(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"                                            \
                "graphics\\xgraphics\\ucode\\ssm\\util\\hashtable.cpp",                                      \
                line)

typedef struct SHashTable_82B6E830 {
    void **buckets;
    void *ctx;
    int pad8;
    void (*dealloc)(void *, void *);
    void *owner;
    unsigned int n;
} SHashTable_82B6E830;

extern void *fn_82AB5818(void *pOList, unsigned int key);
#define HT_ASSERT_82B6E928(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"                                            \
                "graphics\\xgraphics\\ucode\\ssm\\util\\hashtable.cpp",                                      \
                line)

typedef struct SHashTable_82B6E928 {
    void **buckets;
    void *ctx;
    int pad8;
    void (*dealloc)(void *, void *);
    void *owner;
    unsigned int n;
} SHashTable_82B6E928;

extern int fn_82AB5910();

HashTable_82B6E208 *fn_82B6E208(void *context, Alloc_82B6E208 alloc, void *free, void *listContext,
                                unsigned int size)
{
    HashTable_82B6E208 *pHashTable;
    unsigned int i;

    pHashTable = (HashTable_82B6E208 *)alloc(context, sizeof(HashTable_82B6E208));
    HT_ASSERT(pHashTable, 0x5e);
    pHashTable->context = context;
    pHashTable->alloc = alloc;
    pHashTable->free = free;
    pHashTable->listContext = listContext;
    pHashTable->size = size;
    pHashTable->pHashTable = (void **)alloc(context, size * sizeof(void *));
    for (i = 0; i < size; i++) {
        pHashTable->pHashTable[i] = fn_82B6B340(listContext);
        HT_ASSERT(pHashTable->pHashTable[i], 0x6e);
    }
    return pHashTable;
}

void fn_82B6E2F8(HT_82B6E2F8 *t)
{
    unsigned i;
    int off;
    if (t == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pHashTable",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                    "graphics\\xgraphics\\ucode\\ssm\\util\\hashtable.cpp",
                    0x8d);
    }
    i = 0;
    if (t->n > 0) {
        off = 0;
        do {
            fn_82B6B3E8(t->owner, t->tab[i]);
            i++;
            off += 4;
        } while (i < t->n);
    }
    t->dealloc(t->ctx, t->tab);
    t->dealloc(t->ctx, t);
}

void fn_82B6E398(HashTable_82B6E398 *pHashTable, unsigned int key, void *data)
{
    ObjList_82B6E398 *pOList;

    HT_ASSERT(pHashTable, 0xb6);
    pOList = pHashTable->table[key % pHashTable->numBuckets];
    HT_ASSERT(pOList, 0xbd);
    fn_82AB54D0(pOList, key, data);
}

void *fn_82B6E440(HashTable_82B6E440 *pHashTable, unsigned int key)
{
    ObjList_82B6E440 *pOList;
    void *data;
    void *secondMatch;

    HT_ASSERT(pHashTable, 0x105);
    pOList = pHashTable->table[key % pHashTable->numBuckets];
    HT_ASSERT(pOList, 0x10c);
    data = fn_82AB56B8(pOList, key);
    if (data != SSM_NULL) {
        secondMatch = fn_82AB5768(pOList);
        HT_ASSERT(secondMatch == SSM_NULL, 0x113);
        if (secondMatch != SSM_NULL)
            data = SSM_NULL;
    }
    return data;
}

void fn_82B6E520(HashTable_82B6E520 *pHashTable, unsigned int key)
{
    void *pOList;
    HT_ASSERT_82B6E520(pHashTable, 0x137);
    pOList = pHashTable->buckets[key % pHashTable->n];
    HT_ASSERT_82B6E520(pOList, 0x13e);
    fn_82AB5818(pOList, key);
}

SHashTable_82B6E5C0 *fn_82B6E5C0(void *context, Alloc_82B6E5C0 alloc, void *free, void *listContext,
                                 unsigned int size)
{
    SHashTable_82B6E5C0 *pSHashTable;
    unsigned int i;

    pSHashTable = (SHashTable_82B6E5C0 *)alloc(context, sizeof(SHashTable_82B6E5C0));
    HT_ASSERT(pSHashTable, 0x1e0);
    pSHashTable->context = context;
    pSHashTable->alloc = alloc;
    pSHashTable->free = free;
    pSHashTable->listContext = listContext;
    pSHashTable->size = size;
    pSHashTable->pHashTable = (void **)alloc(context, size * sizeof(void *));
    HT_ASSERT(pSHashTable->pHashTable, 0x1ed);
    for (i = 0; i < size; i++) {
        pSHashTable->pHashTable[i] = fn_82B6B340(listContext);
        HT_ASSERT(pSHashTable->pHashTable[i], 0x1f4);
    }
    return pSHashTable;
}

void fn_82B6E6D0(HT_82B6E6D0 *t)
{
    unsigned i;
    int off;
    if (t == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pSHashTable",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                    "graphics\\xgraphics\\ucode\\ssm\\util\\hashtable.cpp",
                    0x213);
    }
    i = 0;
    if (t->n > 0) {
        off = 0;
        do {
            fn_82B6B3E8(t->owner, t->tab[i]);
            i++;
            off += 4;
        } while (i < t->n);
    }
    t->dealloc(t->ctx, t->tab);
    t->dealloc(t->ctx, t);
}

void fn_82B6E770(SHashTable_82B6E770 *pSHashTable, const void *str, unsigned int size, void *data)
{
    ObjList_82B6E770 *pOList;
    unsigned int key;

    HT_ASSERT(pSHashTable, 0x242);
    key = fn_82B9F880(str, size, 0);
    pOList = pSHashTable->table[key % pSHashTable->numBuckets];
    HT_ASSERT(pOList, 0x24d);
    fn_82AB54D0(pOList, key, data);
}

void *fn_82B6E830(SHashTable_82B6E830 *pSHashTable, const void *data, unsigned int size)
{
    unsigned int key;
    void *pOList;
    void *pMatch;
    HT_ASSERT_82B6E830(pSHashTable, 0x2ab);
    key = fn_82B9F880(data, size, 0);
    pOList = pSHashTable->buckets[key % pSHashTable->n];
    HT_ASSERT_82B6E830(pOList, 0x2b6);
    pMatch = fn_82AB56B8(pOList, key);
    if (pMatch != SSM_NULL) {
        void *secondMatch = fn_82AB5768(pOList);
        HT_ASSERT_82B6E830(secondMatch == SSM_NULL, 0x2bd);
        if (secondMatch != SSM_NULL) {
            pMatch = SSM_NULL;
        }
    }
    return pMatch;
}

void *fn_82B6E928(SHashTable_82B6E928 *pSHashTable, const void *data, unsigned int size)
{
    unsigned int key;
    void *pOList;
    HT_ASSERT_82B6E928(pSHashTable, 0x2ea);
    key = fn_82B9F880(data, size, 0);
    pOList = pSHashTable->buckets[key % pSHashTable->n];
    HT_ASSERT_82B6E928(pOList, 0x2f5);
    return fn_82AB5818(pOList, key);
}

void fn_82B6E9E0(int *param_1)
{
    unsigned int iVar1;
    unsigned int uVar2;
    int iVar3;
    if (param_1 == (int *)0x0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pSHashTable",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                    "graphics\\xgraphics\\ucode\\ssm\\util\\hashtable.cpp",
                    0x362);
    }
    iVar1 = 0;
    uVar2 = 0;
    iVar3 = 0;
    do {
        if (uVar2 >= (unsigned int)param_1[5]) {
            return;
        }
        if (((unsigned int *)*param_1)[uVar2] != 0) {
            iVar1 = fn_82AB5910(((unsigned int *)*param_1)[uVar2]);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 4;
    } while (iVar1 == 0);
    return;
}
