#include "xdk/vectorintrinsics.h"
void __dcbt(int, const void *);
__vector4 __vcmpgefpR(__vector4, __vector4, unsigned *);

typedef struct {
    __vector4 row[4];
} Matrix;

typedef struct {
    char pad[0x20];
    int index;
} Item;

typedef struct {
    __vector4 sphere;
    unsigned flags;
    Item *item;
    char pad[8];
} Entry;

typedef struct {
    Item **begin, **end, **capacity;
} List;

typedef struct {
    char pad[0x44];
    List items;
} Manager;

extern Manager *fn_82569B10(void);
extern void fn_82549610(void **, Manager *);
extern Matrix fn_8253B050(Matrix);
extern void PushItem(List *, Item **);
extern void fn_82A1BB18(void);
extern void fn_8259C738(void *);

static __forceinline void AddItem(Item *item)
{
    if (item && item->index == -1) {
        List *list;
        PushItem(&fn_82569B10()->items, &item);
        list = &fn_82569B10()->items;
        item->index = (int)(list->end - list->begin) - 1;
    }
}

static __forceinline void Prefetch(Entry *entries, unsigned offset)
{
    __dcbt(offset, entries);
    __dcbt(offset + 128, entries);
    __dcbt(offset + 256, entries);
    __dcbt(offset + 384, entries);
}

void fn_82569E38(Entry *entries, unsigned count, Matrix transform, __vector4 position)
{
    void *lock;
    Matrix local;
    __vector4 point, zero, mask;
    unsigned i, offset;
    fn_82549610(&lock, fn_82569B10());
    Prefetch(entries, 0);
    local = fn_8253B050(transform);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    point = __vmaddfp(local.row[2], __vspltw(position, 2), local.row[3]);
    point = __vmaddfp(__vspltw(position, 1), local.row[1], point);
    point = __vmaddfp(__vspltw(position, 0), local.row[0], point);
    point = __vsel(point, zero, mask);
    i = 0;
    /* The prefetch stream advances by 0x1000 per eight 32-byte entries. */
    offset = 0;
    while (i + 8 <= count) {

        Prefetch(entries, offset);
        {
            float r0 = entries[i + 0].sphere.w * entries[i + 0].sphere.w;
            __vector4 v0 = __vsubfp(entries[i + 0].sphere, point);
            unsigned test0;
            float r1 = entries[i + 1].sphere.w * entries[i + 1].sphere.w;
            __vector4 v1 = __vsubfp(entries[i + 1].sphere, point);
            unsigned test1;
            float r2 = entries[i + 2].sphere.w * entries[i + 2].sphere.w;
            __vector4 v2 = __vsubfp(entries[i + 2].sphere, point);
            unsigned test2;
            float r3 = entries[i + 3].sphere.w * entries[i + 3].sphere.w;
            __vector4 v3 = __vsubfp(entries[i + 3].sphere, point);
            unsigned test3;
            float r4 = entries[i + 4].sphere.w * entries[i + 4].sphere.w;
            __vector4 v4 = __vsubfp(entries[i + 4].sphere, point);
            unsigned test4;
            float r5 = entries[i + 5].sphere.w * entries[i + 5].sphere.w;
            __vector4 v5 = __vsubfp(entries[i + 5].sphere, point);
            unsigned test5;
            float r6 = entries[i + 6].sphere.w * entries[i + 6].sphere.w;
            __vector4 v6 = __vsubfp(entries[i + 6].sphere, point);
            unsigned test6;
            float r7 = entries[i + 7].sphere.w * entries[i + 7].sphere.w;
            __vector4 v7 = __vsubfp(entries[i + 7].sphere, point);
            unsigned test7;
            __vcmpgefpR(__vspltw(__lvlx(&r0, 0), 0), __vmsum3fp(v0, v0), &test0);
            __vcmpgefpR(__vspltw(__lvlx(&r1, 0), 0), __vmsum3fp(v1, v1), &test1);
            __vcmpgefpR(__vspltw(__lvlx(&r2, 0), 0), __vmsum3fp(v2, v2), &test2);
            __vcmpgefpR(__vspltw(__lvlx(&r3, 0), 0), __vmsum3fp(v3, v3), &test3);
            __vcmpgefpR(__vspltw(__lvlx(&r4, 0), 0), __vmsum3fp(v4, v4), &test4);
            __vcmpgefpR(__vspltw(__lvlx(&r5, 0), 0), __vmsum3fp(v5, v5), &test5);
            __vcmpgefpR(__vspltw(__lvlx(&r6, 0), 0), __vmsum3fp(v6, v6), &test6);
            __vcmpgefpR(__vspltw(__lvlx(&r7, 0), 0), __vmsum3fp(v7, v7), &test7);
            if (test0 & 0x80)
                AddItem(entries[i + 0].item);
            if (test1 & 0x80)
                AddItem(entries[i + 1].item);
            if (test2 & 0x80)
                AddItem(entries[i + 2].item);
            if (test3 & 0x80)
                AddItem(entries[i + 3].item);
            if (test4 & 0x80)
                AddItem(entries[i + 4].item);
            if (test5 & 0x80)
                AddItem(entries[i + 5].item);
            if (test6 & 0x80)
                AddItem(entries[i + 6].item);
            if (test7 & 0x80)
                AddItem(entries[i + 7].item);
        }
        i += 8;
        offset += 4096;
    }
    if (i + 4 <= count) {
        Entry *block = entries + i;
        {
            __vector4 v0 = __vsubfp(block[0].sphere, point);
            float r0 = block[0].sphere.w * block[0].sphere.w;
            unsigned test0;
            __vector4 v1 = __vsubfp(block[1].sphere, point);
            float r1 = block[1].sphere.w * block[1].sphere.w;
            unsigned test1;
            __vector4 v2 = __vsubfp(block[2].sphere, point);
            float r2 = block[2].sphere.w * block[2].sphere.w;
            unsigned test2;
            __vector4 v3 = __vsubfp(block[3].sphere, point);
            float r3 = block[3].sphere.w * block[3].sphere.w;
            unsigned test3;
            __vcmpgefpR(__vspltw(__lvlx(&r0, 0), 0), __vmsum3fp(v0, v0), &test0);
            __vcmpgefpR(__vspltw(__lvlx(&r1, 0), 0), __vmsum3fp(v1, v1), &test1);
            __vcmpgefpR(__vspltw(__lvlx(&r2, 0), 0), __vmsum3fp(v2, v2), &test2);
            __vcmpgefpR(__vspltw(__lvlx(&r3, 0), 0), __vmsum3fp(v3, v3), &test3);
            if (test0 & 0x80)
                AddItem(block[0].item);
            if (test1 & 0x80)
                AddItem(block[1].item);
            if (test2 & 0x80)
                AddItem(block[2].item);
            if (test3 & 0x80)
                AddItem(block[3].item);
        }
        i += 4;
    }
    if (i + 2 <= count) {
        Entry *block = entries + i;
        {
            __vector4 v0 = __vsubfp(block[0].sphere, point);
            float r0 = block[0].sphere.w * block[0].sphere.w;
            unsigned test0;
            __vector4 v1 = __vsubfp(block[1].sphere, point);
            float r1 = block[1].sphere.w * block[1].sphere.w;
            unsigned test1;
            __vcmpgefpR(__vspltw(__lvlx(&r0, 0), 0), __vmsum3fp(v0, v0), &test0);
            __vcmpgefpR(__vspltw(__lvlx(&r1, 0), 0), __vmsum3fp(v1, v1), &test1);
            if (test0 & 0x80)
                AddItem(block[0].item);
            if (test1 & 0x80)
                AddItem(block[1].item);
        }
        i += 2;
    }
    if (i < count) {
        Entry *block = entries + i;
        {
            __vector4 v0 = __vsubfp(block[0].sphere, point);
            float r0 = block[0].sphere.w * block[0].sphere.w;
            unsigned test0;
            __vcmpgefpR(__vspltw(__lvlx(&r0, 0), 0), __vmsum3fp(v0, v0), &test0);
            if (test0 & 0x80)
                AddItem(block[0].item);
        }
    }
    fn_82A1BB18();
    fn_8259C738(lock);
}
