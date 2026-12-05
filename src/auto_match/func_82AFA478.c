typedef struct Entry_82AFA478 {
    void *obj;
    unsigned int arg;
} Entry_82AFA478;

typedef struct Block_82AFA478 {
    int f0;
    int f4;
    unsigned int count;
    unsigned int cap;
    Entry_82AFA478 items[1];
} Block_82AFA478;

typedef struct Arena_82AFA478 {
    unsigned int head;
    unsigned int flags;
} Arena_82AFA478;

typedef struct Owner_82AFA478 {
    char pad0[0x28];
    unsigned int f28;
    char pad1[0x264];
    Arena_82AFA478 *arena;
} Owner_82AFA478;

typedef struct Obj_82AFA478 {
    char pad[0x14];
    unsigned int f14;
} Obj_82AFA478;

extern Block_82AFA478 *fn_82AF87E0(Arena_82AFA478 *arena, int n);

void fn_82AFA478(Owner_82AFA478 *owner, Obj_82AFA478 *obj, unsigned int arg)
{
    Entry_82AFA478 entry;
    Arena_82AFA478 *arena;
    Block_82AFA478 *blk;

    if (arg > 10) {
        return;
    }
    if ((owner->f28 & 0x2000000) == 0) {
        return;
    }
    if ((obj->f14 & 1) != 0) {
        return;
    }
    entry.obj = obj;
    entry.arg = arg;
    obj->f14 |= 1;
    arena = owner->arena;
    if ((arena->flags & 1) == 0) {
        blk = (Block_82AFA478 *)((arena->head & ~1u) - 4);
        if (blk != 0 && blk->count + 1 <= blk->cap) {
            goto have;
        }
    }
    blk = fn_82AF87E0(arena, 1);
have:
    {
        Entry_82AFA478 *slot = &blk->items[blk->count++];
        *slot = entry;
    }
}
