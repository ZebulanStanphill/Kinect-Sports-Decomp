typedef struct Array_826A35B0 {
    char pad0[0x34];
    int *items;
    int count;
} Array_826A35B0;

typedef struct Ctx_826A35B0 {
    char pad0[0x10];
    char key[0x2a0 - 0x10];
    int type;
} Ctx_826A35B0;

typedef struct Vm_826A35B0 {
    char pad0[0x78];
    Ctx_826A35B0 *ctx;
} Vm_826A35B0;

typedef struct Obj_826A35B0 {
    int pad0;
    void *result;
    char *buffer;
    char pad0c[0x18 - 0xc];
    Vm_826A35B0 *vm;
    int count;
} Obj_826A35B0;

extern unsigned char fn_82695468(Obj_826A35B0 *p, int kind);
extern void fn_826954C0(Obj_826A35B0 *p, const char *name, int a, int b);
extern int fn_826957D0(Obj_826A35B0 *p, int index);
extern double fn_826972E0(int arg, Vm_826A35B0 *vm);
extern char *fn_826B32D0(Vm_826A35B0 *vm, int type, void *key, int a, int b);
extern void fn_826A2F80(char *out, int value);
extern void fn_826EBE48(void *list, int *value);
extern void fn_82696BC8(void *result, char *value);
extern void fn_826824B0(char *value);

static __forceinline char *Create(Vm_826A35B0 *vm)
{
    Ctx_826A35B0 *c = vm->ctx;
    return fn_826B32D0(vm, c->type, c->key, 0, -1);
}
void fn_826A35B0(Obj_826A35B0 *self)
{
    Array_826A35B0 *array;
    int first;
    int last;
    int n;
    int i;
    char *out;
    Ctx_826A35B0 *ctx;

    if (fn_82695468(self, 7) == 0) {
        fn_826954C0(self, "Array", 0, 0);
        return;
    }
    array = self->buffer ? (Array_826A35B0 *)(self->buffer - 0x10) : 0;
    first = 0;
    last = array->count;
    if (self->count >= 1) {
        first = (int)fn_826972E0(fn_826957D0(self, 0), self->vm);
        if (first < 0) {
            first = array->count + first;
            first = first < 0 ? 0 : first;
        }
        if (first > array->count) {
            first = array->count;
        }
    }
    if (self->count >= 2) {
        last = (int)fn_826972E0(fn_826957D0(self, 1), self->vm);
        if (last < 0) {
            last = array->count + last;
            last = last < 0 ? 0 : last;
        }
        if (last > array->count) {
            last = array->count;
        }
    }
    out = Create(self->vm);
    if (out != 0) {
        for (i = first; i < last; i++) {
            if (array->items[i] != 0) {
                fn_826A2F80(out, array->items[i]);
            } else {
                int zero = 0;
                fn_826EBE48(out + 0x34, &zero);
            }
        }
    }
    fn_82696BC8(self->result, out);
    if (out != 0) {
        fn_826824B0(out);
    }
}
