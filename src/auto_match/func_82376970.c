/* make_shared-style allocation of a camera command block: ref-count header
   (vtable, uses, weaks) and the 16-aligned value at +0x10. */
extern char lbl_821A8D8C[];
extern char lbl_821B44A8[];
extern void *fn_8265C9E0(unsigned int n);
extern void fn_82561778(char *dst, const char *src, unsigned int size);

typedef struct Val_82376970 {
    void *vt;
    int type;               /* +0x4 */
    int value;              /* +0x8 */
    int c;                  /* +0xc */
    char name[0x180];       /* +0x10 */
    int d;                  /* +0x190 */
    int pad[3];
} Val_82376970;

typedef struct Block_82376970 {
    void *vt;
    int uses;
    int weaks;
    int pad;
    Val_82376970 val;       /* +0x10 */
} Block_82376970;

typedef struct Ptr_82376970 {
    Val_82376970 *ptr;
    Block_82376970 *block;
} Ptr_82376970;

Ptr_82376970 *fn_82376970(Ptr_82376970 *out, int value)
{
    Block_82376970 *blk = (Block_82376970 *)fn_8265C9E0(0x1b0);
    if (blk != 0) {
        Val_82376970 *v;
        blk->uses = 1;
        blk->vt = lbl_821A8D8C;
        blk->weaks = 1;
        v = &blk->val;
        if (v != 0) {
            v->value = value;
            v->c = 0;
            v->type = 0xb;
            v->vt = lbl_821B44A8;
            v->d = 0;
            fn_82561778(v->name, "Change Ends Camera", 0x200);
        }
    } else {
        blk = 0;
    }
    out->block = blk;
    out->ptr = &blk->val;
    return out;
}
