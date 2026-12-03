typedef struct Obj_82257F68 {
    void *vtable;
    char pad4[0xec];
    char member[0x148];
} Obj_82257F68;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82381C38(Obj_82257F68 *self, void *arg);
extern void fn_82381D68(void *self, void *arg, int flag);
extern char lbl_821B8558[];

Obj_82257F68 *fn_82257F68(void *arg)
{
    Obj_82257F68 *obj;

    obj = (Obj_82257F68 *)fn_8265C9E0(0x238);
    if (obj != 0) {
        fn_82381C38(obj, arg);
        obj->vtable = lbl_821B8558;
        fn_82381D68(obj->member, arg, 0);
        return obj;
    }
    return 0;
}
