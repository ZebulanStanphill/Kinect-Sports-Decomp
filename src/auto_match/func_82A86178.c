typedef struct Obj_82A86178 Obj_82A86178;

extern void *fn_8265C940(unsigned int size, unsigned int attributes);
extern void fn_8265C990(void *p, unsigned int attributes);
extern Obj_82A86178 *fn_82A84FA0(void *mem, void *arg, long *hr);
extern void fn_82A85FD0(Obj_82A86178 *obj);
extern Obj_82A86178 *lbl_832234E4;

long fn_82A86178(void *arg)
{
    long hr;
    long result;
    void *mem;
    Obj_82A86178 *obj;

    if (lbl_832234E4 != 0)
        return 0x80004005;
    hr = 0;
    mem = fn_8265C940(0x1100, 0x20980000);
    if (mem != 0) {
        obj = fn_82A84FA0(mem, arg, &hr);
        result = hr;
    } else {
        obj = 0;
        result = hr;
    }
    if (obj == 0) {
        result = 0x8007000e;
    } else if (result < 0) {
        fn_82A85FD0(obj);
        fn_8265C990(obj, 0x20980000);
        obj = 0;
    }
    lbl_832234E4 = obj;
    return result;
}
