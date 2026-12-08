typedef struct Obj_830218F0 Obj_830218F0;

typedef struct ObjVt_830218F0 {
    void *f0;
    void *f4;
    void (*Release)(Obj_830218F0 *self);
} ObjVt_830218F0;

struct Obj_830218F0 {
    ObjVt_830218F0 *vt;
};

typedef struct Vec_830218F0 {
    Obj_830218F0 **begin;
    Obj_830218F0 **end;
    unsigned int capacity;
} Vec_830218F0;

typedef struct Self_830218F0 {
    char pad[0x10];
    Vec_830218F0 items;
} Self_830218F0;

extern Obj_830218F0 *fn_82FAB9C0(void *table, unsigned int key);
extern Obj_830218F0 **fn_82FF5D28(Vec_830218F0 *v);
extern char *lbl_832642E0;

int fn_830218F0(Self_830218F0 *self, unsigned int key)
{
    Obj_830218F0 *obj;
    Obj_830218F0 **slot;

    if (key == 0) {
        return 0xe;
    }
    obj = fn_82FAB9C0(lbl_832642E0 + 0x998, key);
    if (obj != 0) {
        slot = fn_82FF5D28(&self->items);
        if (slot == 0) {
            obj->vt->Release(obj);
            return 2;
        }
        *slot = obj;
        return 1;
    }
    return 2;
}
