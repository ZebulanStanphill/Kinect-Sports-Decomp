typedef struct {
    unsigned char full;
    char pad1[3];
    int count;
    unsigned char usedA[0x20];
    unsigned char usedB[0x20];
    unsigned char map[0x100];
    unsigned char list[0x1100];
    int hint;
} Alloc;

extern void fn_82A9FBB0(void *bits, int idx);
extern unsigned char fn_82A9FC18(void *bits, int idx);
extern int fn_82A9FC88(void *bits, int hint);

unsigned char fn_82AA0090(Alloc *p, int idx)
{
    int slot;

    if (!fn_82A9FC18(p->usedA, idx)) {
        slot = fn_82A9FC88(p->usedB, p->hint);
        if (slot < 0) {
            p->full = 1;
            return 0;
        }
        p->hint = slot - 1;
        fn_82A9FBB0(p->usedA, idx);
        p->list[p->count] = idx;
        fn_82A9FBB0(p->usedB, slot);
        p->map[idx] = slot;
        p->count++;
    }
    return p->map[idx];
}
