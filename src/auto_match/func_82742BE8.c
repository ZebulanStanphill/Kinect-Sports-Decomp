typedef struct Value_82742BE8 {
    unsigned char type;
} Value_82742BE8;

typedef struct Context_82742BE8 {
    char pad0[0x78];

    struct {
        char pad0[0x288];
        void *heap;
    } *system;
} Context_82742BE8;

typedef struct Obj_82742BE8 {
    int f0;
    Value_82742BE8 *result;
    char *f8;
    char padC[0xC];
    Context_82742BE8 *context;
} Obj_82742BE8;

typedef struct Matrix_82742BE8 {
    char data[32];
} Matrix_82742BE8;

extern unsigned char fn_82695468(Obj_82742BE8 *o, int kind);
extern int fn_826954C0(Obj_82742BE8 *o, const char *name, int a, int b);
extern void fn_826959C8(Value_82742BE8 *v);
extern void fn_82696BC8(Value_82742BE8 *v, void *object);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void *fn_82742B70(void *memory, Context_82742BE8 *context);
extern void *fn_82741A50(Matrix_82742BE8 *out, void *source, Context_82742BE8 *context);
extern void fn_82741C18(void *object, Context_82742BE8 *context, void *matrix);
extern void fn_826824B0(void *object);

void fn_82742BE8(Obj_82742BE8 *o)
{
    void *source;
    void *object;
    void *memory;
    Matrix_82742BE8 matrix;

    if (fn_82695468(o, 0xF) == 0) {
        fn_826954C0(o, "Matrix", 0, 0);
        return;
    }
    source = o->f8 != 0 ? o->f8 - 0x10 : 0;
    if (source == 0) {
        Value_82742BE8 *v = o->result;
        fn_826959C8(v);
        v->type = 0;
        return;
    }
    memory = fn_8267B890(o->context->system->heap, 0x30, 0);
    object = memory != 0 ? fn_82742B70(memory, o->context) : 0;
    fn_82741C18(object, o->context, fn_82741A50(&matrix, source, o->context));
    fn_82696BC8(o->result, object);
    if (object != 0) {
        fn_826824B0(object);
    }
}
