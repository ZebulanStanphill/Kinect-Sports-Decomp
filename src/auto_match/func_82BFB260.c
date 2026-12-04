typedef struct Loader_82BFB260 {
    int pad0;
    int pad4;
    int state;      /* 0x08 */
    char *name;     /* 0x0c */
    void *resource; /* 0x10 */
} Loader_82BFB260;

extern int fn_82BF39E8(const char *name, void **data, unsigned int *size);
extern void *fn_82BE56B0(unsigned int size);
extern void *fn_82BF6D88(void *mem, void *data, unsigned int size);
extern void (*lbl_831751CC)(void *p);

static __forceinline int Load(Loader_82BFB260 *self)
{
    const char *name = self->name;
    void *data = 0;
    unsigned int size = 0;
    void *mem;

    if (name == 0 || name[0] == '\0') {
        return 0;
    }
    if (fn_82BF39E8(self->name, &data, &size) != 0) {
        mem = fn_82BE56B0(0x1c);
        self->resource = mem != 0 ? fn_82BF6D88(mem, data, size) : 0;
        if (self->resource != 0) {
            return 1;
        }
    }
    if (data != 0) {
        lbl_831751CC(data);
    }
    return 0;
}

void fn_82BFB260(Loader_82BFB260 *self)
{
    if (!Load(self)) {
        self->state = 2;
    } else {
        self->state = 1;
    }
}
