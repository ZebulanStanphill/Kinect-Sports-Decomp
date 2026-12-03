extern unsigned int lbl_821AD588;
extern unsigned int lbl_821B9BC8;
extern void *fn_8265C9E0(unsigned int n);

typedef struct Val_823612F8 {
    void *vt;
    int a;
    int b;
    int c;
} Val_823612F8;

typedef struct Block_823612F8 {
    void *vt;
    int uses;
    int weaks;
    Val_823612F8 val;
} Block_823612F8;

typedef struct Ptr_823612F8 {
    Val_823612F8 *ptr;
    Block_823612F8 *block;
} Ptr_823612F8;

Ptr_823612F8 *fn_823612F8(Ptr_823612F8 *out, int unused, int value)
{
    Block_823612F8 *blk = (Block_823612F8 *)fn_8265C9E0(0x1c);
    if (blk != 0) {
        Val_823612F8 *v;
        blk->uses = 1;
        blk->vt = &lbl_821AD588;
        blk->weaks = 1;
        v = &blk->val;
        if (v != 0) {
            v->a = value;
            v->vt = &lbl_821B9BC8;
            {
                int *pC = &v->c;
                *pC = 0;
            }
        }
    } else {
        blk = 0;
    }
    out->block = blk;
    out->ptr = &blk->val;
    return out;
}
