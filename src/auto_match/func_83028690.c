typedef struct CritSec_83028690 {
    int words[7];
} CritSec_83028690;

typedef struct Entry_83028690 {
    int f0;
    int f4;
    int f8;
} Entry_83028690;

typedef struct Obj_83028690 {
    char pad0[8];
    struct Obj_83028690 *next;
    unsigned int key;
    char pad10[0x10];
    Entry_83028690 entries[5];
    unsigned char flags[5];
} Obj_83028690;

typedef struct Table_83028690 {
    char pad0[0xfe0];
    CritSec_83028690 lock;
    Obj_83028690 *buckets[0xc1];
    int count;
} Table_83028690;

extern Table_83028690 *lbl_832642E0;
extern void RtlEnterCriticalSection(CritSec_83028690 *cs);
extern void RtlLeaveCriticalSection(CritSec_83028690 *cs);
int fn_83028690(Obj_83028690 *obj)
{
    Table_83028690 *t;
    Obj_83028690 **buckets;
    unsigned int idx;
    int i;

    for (i = 0; i < 5; i++) {
        obj->flags[i] = 0xff;
        obj->entries[i].f0 = 0;
    }
    t = lbl_832642E0;
    RtlEnterCriticalSection(&t->lock);
    buckets = t->buckets;
    idx = obj->key % 0xc1;
    obj->next = buckets[idx];
    buckets[idx] = obj;
    t->count++;
    RtlLeaveCriticalSection(&t->lock);
    return 1;
}
