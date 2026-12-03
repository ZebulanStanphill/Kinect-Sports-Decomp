typedef struct Block_8234D5A0 {
    void *vtable;
    int uses;
    int weaks;
    char object[0xe8];
} Block_8234D5A0;

typedef struct SharedPtr_8234D5A0 {
    void *ptr;
    Block_8234D5A0 *block;
} SharedPtr_8234D5A0;

extern void *fn_8265C9E0(unsigned int size);
extern void *fn_827F4730(unsigned int size, void *where);
extern void fn_827F5AF8(void *self, void *arg);
extern char lbl_821AD588[];

SharedPtr_8234D5A0 *fn_8234D5A0(SharedPtr_8234D5A0 *out, void *arg)
{
    Block_8234D5A0 *block;
    Block_8234D5A0 *mem = (Block_8234D5A0 *)fn_8265C9E0(0xf4);
    if (mem != 0) {
        void *obj;
        mem->uses = 1;
        mem->vtable = lbl_821AD588;
        mem->weaks = 1;
        obj = fn_827F4730(0xe8, mem->object);
        if (obj != 0) {
            fn_827F5AF8(obj, arg);
        }
        block = mem;
    } else {
        block = 0;
    }
    out->block = block;
    out->ptr = block->object;
    return out;
}
