typedef struct Obj_82F17960 {
    void *buf0;
    void *buf1;
    char pad8[0x38fc];
    int f3904;
    int f3908;
    int f390C;
    int f3910;
    char pad3914[0x6c];
} Obj_82F17960;

extern void *fn_8265C940(int size, int flags);
extern void fn_8265C990(void *p, int flags);
extern void fn_82EDF8B8(Obj_82F17960 *obj);
extern void fn_82F456C0(int *err, int a, int b, Obj_82F17960 *obj, int c, int d);

Obj_82F17960 *fn_82F17960(int *err, int a, int b, int c, int d)
{
    Obj_82F17960 *obj = (Obj_82F17960 *)fn_8265C940(0x3980, 0x248c8000);
    if (obj != 0) {
        obj->f3910 = -1;
        obj->f3908 = 0;
        obj->f3904 = 0;
        obj->f390C = -1;
        fn_82EDF8B8(obj);
        fn_82F456C0(err, a, b, obj, c, d);
        if (*err == 0)
            return obj;
        if (obj->buf0 != 0) {
            fn_8265C990(obj->buf0, 0x248c8000);
            obj->buf0 = 0;
        }
        if (obj->buf1 != 0) {
            fn_8265C990(obj->buf1, 0x248c8000);
            obj->buf1 = 0;
        }
        fn_8265C990(obj, 0x248c8000);
        return 0;
    }
    *err = 1;
    return 0;
}
