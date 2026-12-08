#include <string.h>

#pragma pack(push, 1)
typedef struct Entry_82E7AE00 {
    unsigned short id;          /* 0x0 */
    char pad2[0x13 - 0x2];
    unsigned long time;         /* 0x13 */
    char pad17[0x1f - 0x17];
    unsigned short level;       /* 0x1f */
    unsigned long created;      /* 0x21 */
    unsigned char name[0x100];  /* 0x25 */
    char pad125[0x12c - 0x125];
    int linked;                 /* 0x12c */
    unsigned char depth;        /* 0x130 */
    char pad131[0x148 - 0x131];
} Entry_82E7AE00;
#pragma pack(pop)

typedef struct Owner_82E7AE00 {
    char pad0[0x146];
    unsigned short count;       /* 0x146 */
    unsigned long lastTime;     /* 0x148 */
    char pad14c[0x152 - 0x14c];
    unsigned char lowLatency;   /* 0x152 */
    char pad153[0x154 - 0x153];
    int started;                /* 0x154 */
    char pad158[0x160 - 0x158];
    unsigned long restart;      /* 0x160 */
    char pad164[0x168 - 0x164];
    unsigned long lag;          /* 0x168 */
    char pad16c[0x170 - 0x16c];
    unsigned char modeA;        /* 0x170 */
    unsigned char modeB;        /* 0x171 */
    char pad172[0x178 - 0x172];
    char entries[0x1e4 - 0x178]; /* 0x178 */
    char pool[4];               /* 0x1e4 */
} Owner_82E7AE00;

extern void fn_82EEB658(void *pool, Entry_82E7AE00 **out);
extern void fn_82EEB7A8(void *pool, Entry_82E7AE00 *entry);
extern long fn_82E779A0(Owner_82E7AE00 *owner, unsigned short id, void *arg, unsigned short *level,
                        unsigned char *name, int size);
extern unsigned long fn_82E76D10(Owner_82E7AE00 *owner);
extern int fn_82E78690(void *entries, int index, Entry_82E7AE00 **out);
extern int fn_82E76E10(Owner_82E7AE00 *owner, Entry_82E7AE00 *prev, Entry_82E7AE00 *entry);
extern int fn_82E76DC8(Owner_82E7AE00 *owner, Entry_82E7AE00 *entry);
extern long fn_82E79760(Owner_82E7AE00 *owner, void *node);
extern long fn_82E79B28(Owner_82E7AE00 *owner);
extern unsigned long fn_82E798F8(Owner_82E7AE00 *owner);
extern int fn_82E77F20(void *entries, Entry_82E7AE00 *entry, void **node);

long fn_82E7AE00(Owner_82E7AE00 *owner, const void *data, void *arg, int follow)
{
    void *node;
    Entry_82E7AE00 *slot;
    Entry_82E7AE00 *entry;
    Entry_82E7AE00 *prev;
    unsigned long now;
    unsigned long limit;
    long hr;

    if (data == 0)
        return 0x80070057;
    slot = 0;
    fn_82EEB658(owner->pool, &slot);
    entry = slot;
    if (entry == 0) {
        hr = 0x8007000E;
        goto done;
    }
    memset(entry, 0, sizeof(Entry_82E7AE00));
    memcpy(entry, data, 0x125);
    hr = fn_82E779A0(owner, entry->id, arg, &entry->level, entry->name, 0x100);
    if (hr < 0)
        goto fail;
    entry->created = fn_82E76D10(owner);
    prev = 0;
    if (owner->count != 0) {
        int last = owner->count - 1;
        prev = fn_82E78690(owner->entries, last, (Entry_82E7AE00 **)&node) ? (Entry_82E7AE00 *)node : 0;
    }
    if (follow != 0) {
        if (fn_82E76E10(owner, prev, entry) != 0) {
            entry->linked = 1;
            entry->depth = prev->depth + 1;
            entry->level = 0;
            goto insert;
        }
        if (fn_82E76DC8(owner, entry) != 0) {
            entry->linked = 1;
            entry->depth = 0;
            entry->level = 1;
        }
    }
    if (prev != 0 && owner->started == 0) {
        owner->started = 1;
        owner->modeA = 2;
        owner->modeB = 2;
        hr = fn_82E79760(owner, 0);
        if (hr < 0)
            goto fail;
        hr = fn_82E79B28(owner);
        if (hr < 0)
            goto fail;
    }
insert:
    entry->time = fn_82E798F8(owner);
    node = 0;
    if (fn_82E77F20(owner->entries, entry, &node) == 0) {
        hr = 0x8007000E;
        goto fail;
    }
    owner->count++;
    hr = fn_82E79760(owner, node);
    if (hr < 0)
        goto done;
    now = fn_82E798F8(owner);
    if (owner->restart > 0) {
        owner->restart = now;
        owner->lastTime = now;
    } else if (now > owner->lastTime) {
        owner->lag = 0;
    } else {
        owner->lag = owner->lastTime - now;
        if (follow != 0 && owner->lag < 0xff && owner->lowLatency != 1) {
            owner->lowLatency = 1;
            hr = fn_82E79B28(owner);
            if (hr < 0)
                goto done;
        }
    }
    limit = owner->restart == 0 ? owner->lastTime : 0xfa00;
    if (now > limit)
        hr = 0xC00D3A9A;
    goto done;
fail:
    fn_82EEB7A8(owner->pool, entry);
done:
    return hr;
}
