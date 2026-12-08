typedef union FloatBits_822C11F8 {
    unsigned int u;
    float f;
} FloatBits_822C11F8;

typedef struct RefBlock_822C11F8 {
    void *vtable;           /* 0x0 */
    int uses;               /* 0x4 */
    int weaks;              /* 0x8 */
    char object[0xa8 - 0xc]; /* 0xc */
} RefBlock_822C11F8;

typedef struct SharedPtr_822C11F8 {
    void *ptr;              /* 0x0 */
    RefBlock_822C11F8 *rep; /* 0x4 */
} SharedPtr_822C11F8;

typedef struct Owner_822C11F8 {
    char pad0[0x27c];
    void *target;           /* 0x27c */
    char pad280[0x5a8 - 0x280];
    SharedPtr_822C11F8 model; /* 0x5a8 */
} Owner_822C11F8;

extern unsigned int lbl_83265A28;
extern void *lbl_821AD588;
extern void *fn_8251F720(void *name, int flags);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8232BEE0(void *object, Owner_822C11F8 *owner, void *handle);
extern void fn_822315A0(RefBlock_822C11F8 *rep);
extern void fn_8232B908(void *object, void *target);
extern void fn_8251FA58(void *handle);

void fn_822C11F8(Owner_822C11F8 *self, const char ***names)
{
    const char **name;
    int count;
    int index;
    const char *chosen;
    FloatBits_822C11F8 random;
    void *handle;
    RefBlock_822C11F8 *block;
    RefBlock_822C11F8 *old;
    SharedPtr_822C11F8 *model;

    count = 0;
    for (name = *names; name != 0 && *name != 0; name = name[1] != 0 ? name + 1 : 0) {
        count++;
    }
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    index = (int)((random.f - 1.0f) * (float)count);
    chosen = (*names)[index];
    handle = fn_8251F720(&chosen, 0);
    block = (RefBlock_822C11F8 *)fn_8265C9E0(sizeof(RefBlock_822C11F8));
    if (block != 0) {
        block->uses = 1;
        block->vtable = &lbl_821AD588;
        block->weaks = 1;
        if (block->object != 0) {
            fn_8232BEE0(block->object, self, handle);
        }
    } else {
        block = 0;
    }
    model = &self->model;
    old = model->rep;
    { RefBlock_822C11F8 **pRep = &model->rep; *pRep = block; }
    model->ptr = block->object;
    if (old != 0) {
        fn_822315A0(old);
    }
    if (self->target != 0) {
        fn_8232B908(model->ptr, self->target);
    }
    if (handle != 0) {
        fn_8251FA58(handle);
    }
}
