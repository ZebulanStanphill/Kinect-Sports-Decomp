#define __lwsync() __emit(0x7C2004AC)

extern "C" void fn_822315A0(void *p);

struct Buffer_8251F720 {
    int size;   /* 0x0 */
    void *data; /* 0x4 */

    Buffer_8251F720() : size(0), data(0)
    {
    }

    ~Buffer_8251F720()
    {
        if (data != 0) {
            fn_822315A0(data);
        }
    }
};

struct Job_8251F720 {
    int m0;             /* 0x0 */
    int m4;             /* 0x4 */
    void **out;         /* 0x8 */
    unsigned int name;  /* 0xc */
    void (*callback)(); /* 0x10 */
    void *context;      /* 0x14 */
    void *done;         /* 0x18 */
    char pad1c[0x134 - 0x1c];
    Buffer_8251F720 buffer; /* 0x134 */
    int m13c;               /* 0x13c */
    int pad140;             /* 0x140 */
    int m144;               /* 0x144 */
};

typedef struct Path_8251F720 {
    int words[8];
} Path_8251F720;

typedef struct Pair_8251F720 {
    char first[0x18];  /* 0x00 */
    char second[0x18]; /* 0x18 */
} Pair_8251F720;

typedef struct Entry_8251F720 {
    char pad0[0x10];
    Pair_8251F720 pair; /* 0x10 */
} Entry_8251F720;

typedef struct Table_8251F720 {
    char pad0[4];
    Entry_8251F720 *end; /* 0x4 */
} Table_8251F720;

typedef struct Inner_8251F720 {
    char pad0[4];
    unsigned int *value; /* 0x4 */
} Inner_8251F720;

typedef struct Globals_8251F720 {
    char pad0[0xec];
    Inner_8251F720 *holder; /* 0xec */
} Globals_8251F720;

#pragma pack(push, 1)

typedef struct State_8251F720 {
    unsigned char hang; /* 0x0 */
    char pad1[0x71];
    int busy; /* 0x72 */
} State_8251F720;

#pragma pack(pop)

extern "C" void __emit(unsigned int);
extern "C" State_8251F720 lbl_83276742;
extern "C" Globals_8251F720 lbl_832960A0;
extern "C" void *lbl_83265A24;
extern "C" void *lbl_832961CC;
extern "C" void XMemSet(void *dst, int value, unsigned int size);
extern "C" Table_8251F720 *fn_8256BF18(void);
extern "C" Entry_8251F720 **fn_8259BB38(Entry_8251F720 **out, Table_8251F720 *table, unsigned int *key);
extern "C" void fn_8256CC50(Table_8251F720 *table, void *a, void *b, unsigned int val);
extern "C" Path_8251F720 *fn_825200F0(Path_8251F720 *out, unsigned int *name);
extern "C" void fn_8251F658();
extern "C" int fn_827D5C00(void *queue, Path_8251F720 *path, int stream, int kind, int a5, int a6, int a7,
                           void *async, void (*handler)(), Job_8251F720 *job, int a11);
extern "C" void *fn_82520018(void);
extern "C" void fn_82599418(void);
extern "C" unsigned int fn_82A1E650(void *event, unsigned int timeout);
extern "C" void fn_82558B08(void);
extern "C" void fn_82BFE128(void *pool, void *event);

extern "C" void *fn_8251F720(unsigned int *name, int flags)
{
    Table_8251F720 *table;
    Entry_8251F720 *entry;
    unsigned int key;

    lbl_83276742.busy = 1;
    table = fn_8256BF18();
    key = *name;
    fn_8259BB38(&entry, table, &key);
    if (entry != table->end) {
        unsigned int *val = lbl_832960A0.holder != 0 ? lbl_832960A0.holder->value : 0;
        Pair_8251F720 *pair = &entry->pair;
        fn_8256CC50(table, pair->first, pair->second, *val);
    }
    if (*name == 0) {
        lbl_83276742.busy = 0;
        return 0;
    }

    void *result = 0;
    Path_8251F720 path;
    fn_825200F0(&path, name);
    Job_8251F720 job;
    XMemSet(&job, 0, 0x148);
    job.out = &result;
    job.name = *name;
    job.done = fn_82520018();
    __lwsync();
    if (fn_827D5C00(lbl_83265A24, &path, -1, 2, 0, flags, 1, 0, fn_8251F658, &job, 0) != 0xb7) {
        fn_82599418();
        fn_82558B08();
        if (fn_82A1E650(job.done, 0) != 0) {
            while (fn_82A1E650(job.done, 10) == 0x102) {
                fn_82558B08();
            }
        }
    }
    fn_82BFE128(lbl_832961CC, job.done);
    if (result == 0 && lbl_83276742.hang != 0) {
        for (;;) {
            fn_82558B08();
        }
    }
    lbl_83276742.busy = 0;
    return result;
}
