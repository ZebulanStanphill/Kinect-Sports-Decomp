typedef struct Block_8234D618 {
    void *vtable;
    int uses;
    int weaks;
    char object[0x110];
} Block_8234D618;

typedef struct SharedPtr_8234D618 {
    void *ptr;
    Block_8234D618 *block;
} SharedPtr_8234D618;

extern void *fn_8265C9E0(unsigned int size);
extern void *fn_827F2080(unsigned int size, void *where);
extern void fn_827F3070(void *self, void *arg);
extern char lbl_821AD588[];

SharedPtr_8234D618 *fn_8234D618(SharedPtr_8234D618 *out, void *arg)
{
    Block_8234D618 *block;
    Block_8234D618 *mem = (Block_8234D618 *)fn_8265C9E0(0x11c);
    if (mem != 0) {
        void *obj;
        mem->uses = 1;
        mem->vtable = lbl_821AD588;
        mem->weaks = 1;
        obj = fn_827F2080(0x110, mem->object);
        if (obj != 0) {
            fn_827F3070(obj, arg);
        }
        block = mem;
    } else {
        block = 0;
    }
    out->block = block;
    out->ptr = block->object;
    return out;
}
