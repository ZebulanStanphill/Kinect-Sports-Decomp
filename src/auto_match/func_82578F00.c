#include "xdk/vectorintrinsics.h"

typedef struct SubItem_82578F00 {
    unsigned int f0;
    int f4;
    int f8;
    unsigned char pad0C[0x18];
} SubItem_82578F00;

typedef struct TableItem_82578F00 {
    int id;                  /* 0x00 */
    int count;               /* 0x04 */
    SubItem_82578F00 *items; /* 0x08 */
    unsigned int f0C;        /* 0x0c */
    unsigned char *f10;      /* 0x10 */
    unsigned char pad14[0x0c];
    __vector4 mat[4]; /* 0x20 */
    unsigned char pad60[0x40];
} TableItem_82578F00;

typedef struct Table_82578F00 {
    int count;                 /* 0x00 */
    TableItem_82578F00 *items; /* 0x04 */
} Table_82578F00;

typedef struct Sub_82578F00 {
    int initialized; /* 0x00 (entry + 0x10) */
    unsigned char pad04[0x1c];
    __vector4 mat[4]; /* 0x20 */
    unsigned char pad60[0xc8];
    TableItem_82578F00 *item; /* 0x128 */
    int itemCount;            /* 0x12c */
    void **ptrs;              /* 0x130 */
    int f134;                 /* 0x134 */
} Sub_82578F00;

typedef struct Entry_82578F00 {
    unsigned char pad00[0x10];
    Sub_82578F00 sub;      /* 0x10 .. 0x150 */
    unsigned char f150[4]; /* 0x150 */
} Entry_82578F00;

typedef struct Pool_82578F00 {
    unsigned short stride; /* 0x00 */
    unsigned short pad02;
    unsigned char *begin; /* 0x04 */
    unsigned char *end;   /* 0x08 */
} Pool_82578F00;

typedef struct Inst_82578F00 {
    int failed; /* 0x00 */
    unsigned char pad04[0x80];
    void *tex; /* 0x84 */
} Inst_82578F00;

typedef struct Self_82578F00 {
    unsigned int f0;
    void *f4;                /* 0x04 */
    int count;               /* 0x08 */
    Inst_82578F00 *list[10]; /* 0x0c */
    Pool_82578F00 *pool;     /* 0x34 */
} Self_82578F00;

extern void *lbl_8320A898;

extern void **fn_8265CA60(unsigned int size);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *p);
extern void fn_82A938E8(int, int, int, int, void *);
extern void fn_82A93F70(void *, void *);
extern void fn_82577FB0(Sub_82578F00 *, int, int);
extern void fn_825787A8(Sub_82578F00 *, void *, int);
extern void fn_82578668(Sub_82578F00 *);
extern void fn_82578538(Sub_82578F00 *);
extern void fn_82578430(Sub_82578F00 *);
extern void fn_82578308(Sub_82578F00 *, void *);
extern Inst_82578F00 *fn_825C8590(void *, void *, Self_82578F00 *, Entry_82578F00 *, int, int);
extern void fn_8263CBB0(void *, int, void *, unsigned int);
extern void fn_8262FEC8(void *);

static __forceinline int GetCount(Pool_82578F00 *pool)
{
    unsigned char *end = pool->end;
    unsigned char *begin = pool->begin;
    return (int)(end - begin) / (int)pool->stride;
}

static __forceinline Entry_82578F00 *GetItem(Pool_82578F00 *pool, int idx)
{
    return (Entry_82578F00 *)(pool->begin + (unsigned int)pool->stride * idx);
}

void fn_82578F00(Self_82578F00 *self, int idx, __vector4 *matOpt, Table_82578F00 *table)
{
    Entry_82578F00 *entry;
    Sub_82578F00 *sub;
    int foundIdx;
    int i;

    if (idx >= GetCount(self->pool)) {
        return;
    }

    entry = GetItem(self->pool, idx);
    sub = &entry->sub;
    if (sub->initialized != 0) {
        return;
    }

    foundIdx = -1;
    sub->item = 0;
    sub->ptrs = 0;
    sub->f134 = 0;

    if (table != 0) {
        int n = table->count;
        int k;
        for (k = 0; k < n; k++) {
            if (table->items[k].id == idx) {
                foundIdx = k;
                break;
            }
        }
        if (foundIdx == -1) {
            table = 0;
        } else {
            TableItem_82578F00 *item = &table->items[foundIdx];
            unsigned int cnt;
            sub->item = item;
            cnt = (unsigned int)item->count;
            sub->itemCount = (int)cnt;
            sub->ptrs = fn_8265CA60(cnt <= 0x3fffffffu ? cnt * 4 : (unsigned int)-1);
            for (i = 0; i < sub->itemCount; i++) {
                SubItem_82578F00 *si;
                int f8;
                sub->ptrs[i] = fn_8265C9E0(0x20);
                si = &table->items[foundIdx].items[i];
                f8 = si->f8;
                fn_82A938E8(si->f4 * 0x24, 0, 0, 0, sub->ptrs[i]);
                fn_82A93F70(sub->ptrs[i], table->items[foundIdx].f10 + f8 * 0xc);
            }
            for (i = 0; i < 4; i++) {
                sub->mat[i] = table->items[foundIdx].mat[i];
            }
        }
    }

    if (matOpt != 0) {
        for (i = 0; i < 4; i++) {
            sub->mat[i] = matOpt[i];
        }
    } else if (table != 0) {
        for (i = 0; i < 4; i++) {
            sub->mat[i] = table->items[foundIdx].mat[i];
        }
    } else {
        return;
    }

    if (matOpt != 0 || table != 0) {
        int hasMat = (matOpt != 0);
        entry = GetItem(self->pool, idx);
        sub = &entry->sub;
        if (sub->initialized == 0) {
            void *f150 = entry->f150;
            fn_82577FB0(sub, hasMat, table != 0);
            fn_825787A8(sub, f150, hasMat);
            fn_82578668(sub);
            fn_82578538(sub);
            fn_82578430(sub);
            fn_82578308(sub, f150);
            sub->initialized = 1;
        }
        {
            Entry_82578F00 *e2 = GetItem(self->pool, idx);
            void *mem = fn_8265C9E0(0x90);
            Inst_82578F00 *inst;
            if (mem != 0) {
                inst = fn_825C8590(mem, self->f4, self, e2, hasMat, table != 0);
            } else {
                inst = 0;
            }
            if (inst != 0) {
                if (inst->failed != 0) {
                    if (inst->tex != 0) {
                        fn_8263CBB0(lbl_8320A898, 6, 0, 0x02000000u);
                        fn_8262FEC8(inst->tex);
                        inst->tex = 0;
                    }
                    fn_8265CA20(inst);
                } else {
                    self->list[self->count] = inst;
                    self->count++;
                }
            }
        }
    }
}
