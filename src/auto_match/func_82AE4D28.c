typedef struct {
    char pad[0x28];
    unsigned int flags;
    char pad2[4];
    unsigned int id;
    char pad3[0x324 - 0x34];
    unsigned int size;
} Obj;

static int isff(unsigned int x)
{
    return 0xffff0000 == (x & 0xffff0000);
}

int fn_82AE4D28(Obj *p)
{
    if (p->size) {
        return p->size;
    }
    if (p->flags & 0x10000) {
        return 0x20;
    }
    return isff(p->id) ? 16 : 4;
}
