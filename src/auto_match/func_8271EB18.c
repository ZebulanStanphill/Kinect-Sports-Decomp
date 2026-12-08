typedef struct Shape_8271EB18 Shape_8271EB18;
typedef struct ShapeVtbl_8271EB18 {
    void *pad[0x9c / 4];
    int (*getType)(Shape_8271EB18 *self);
    void *pad2[(0x154 - 0xa0) / 4];
    void (*setRange)(Shape_8271EB18 *self, unsigned int lo, unsigned int hi);
} ShapeVtbl_8271EB18;
struct Shape_8271EB18 {
    ShapeVtbl_8271EB18 *vt;
};
typedef struct ShapeRef_8271EB18 {
    Shape_8271EB18 *p;
} ShapeRef_8271EB18;

typedef struct Call_8271EB18 {
    int pad0;
    char *result;
    char pad8[0x10];
    unsigned int env;
    int argc;
} Call_8271EB18;

extern void fn_8267C498(void *p);
extern int fn_826957D0(Call_8271EB18 *call, int index);
extern void fn_826959C8(char *result);
extern unsigned int fn_82697610(int value, unsigned int env);
extern int fn_826A7398(unsigned int env);
extern void fn_82711FA8(ShapeRef_8271EB18 *out, int id);

void fn_8271EB18(Call_8271EB18 *call)
{
    char *result = call->result;
    fn_826959C8(result);
    *result = 0;
    if (call->env != 0) {
        ShapeRef_8271EB18 ref;
        unsigned int lo = 0;
        fn_82711FA8(&ref, fn_826A7398(call->env));
        if (ref.p != 0) {
            Shape_8271EB18 *shape = ref.p;
            if (ref.p->vt->getType(ref.p) == 4) {
                unsigned int hi = 0x7fffffff;
                if (call->argc >= 2) {
                    lo = fn_82697610(fn_826957D0(call, 0), call->env);
                    hi = fn_82697610(fn_826957D0(call, 1), call->env);
                }
                shape->vt->setRange(shape, lo, hi);
            }
            fn_8267C498(shape);
        }
    }
}
