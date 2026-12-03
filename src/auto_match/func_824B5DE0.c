typedef struct Obj_824B5DE0 {
    void *vtable;
    char pad4[0x44];
    float x;
    float y;
    float z;
} Obj_824B5DE0;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_824B4310(Obj_824B5DE0 *self, int arg);
extern char lbl_821C0484[];

Obj_824B5DE0 *fn_824B5DE0(int arg)
{
    Obj_824B5DE0 *obj;

    obj = (Obj_824B5DE0 *)fn_8265C9E0(0x54);
    if (obj != 0) {
        fn_824B4310(obj, arg);
        obj->vtable = lbl_821C0484;
        obj->x = 0.0f;
        obj->y = 0.0f;
        obj->z = 0.0f;
        return obj;
    }
    return 0;
}
