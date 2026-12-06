typedef struct Obj_82B50AA8 {
    int pad[7];
    unsigned int flags;
} Obj_82B50AA8;

extern int fn_82B4DE70(Obj_82B50AA8 *obj);
extern int fn_82B507E0(Obj_82B50AA8 *obj, int value);

static __forceinline unsigned int GetHandle(Obj_82B50AA8 *obj)
{
    if (obj->flags & 1) {
        return 0;
    }
    return obj->flags;
}

int fn_82B50AA8(Obj_82B50AA8 *obj)
{
    if (GetHandle(obj) == 0) {
        return 0;
    }
    return fn_82B507E0(obj, fn_82B4DE70(obj));
}
