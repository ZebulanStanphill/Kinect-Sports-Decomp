typedef struct BitSet_823578F8 {
    char pad0[8];
    unsigned char *bits;
} BitSet_823578F8;

typedef struct World_823578F8 {
    char pad0[0xf0];
    BitSet_823578F8 *visited;
} World_823578F8;

typedef struct Sub_823578F8 {
    char pad0[0x844];
    int handle;
} Sub_823578F8;

typedef struct Ctx_823578F8 {
    char pad0[0x14];
    Sub_823578F8 *sub;
    char pad18[0x2fc];
    int link;
    unsigned int id;
} Ctx_823578F8;

typedef struct Obj_823578F8 {
    int pad0;
    Ctx_823578F8 *ctx;
} Obj_823578F8;

extern World_823578F8 *lbl_83265988;
extern void fn_8255B0D8(int handle);
extern void fn_82536590(int *link, int arg);

static int isInWorld(int *p)
{
    if (p) {
        return *p != 0;
    }
    return 0;
}

void fn_823578F8(Obj_823578F8 *obj)
{
    unsigned int id = obj->ctx->id;
    Ctx_823578F8 *ctx;
    int *link;

    if (id != 0) {
        lbl_83265988->visited->bits[id >> 3] |= (unsigned char)(1 << (id & 7));
    }
    ctx = obj->ctx;
    fn_8255B0D8(ctx->sub->handle);
    link = &ctx->link;
    if (isInWorld(link)) {
        fn_82536590(link, 0);
    }
}
