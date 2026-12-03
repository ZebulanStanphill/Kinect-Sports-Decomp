struct Obj_82696378 {
    int a;
    int b;
    unsigned int refs; /* 0x8 */
};

struct Ref_82696378;
extern "C" void fn_826C3378(Ref_82696378 *ref, void *owner, int flag);

struct Ref_82696378 {
    Obj_82696378 *obj;
    void *owner;
    unsigned char flag;

    __forceinline Ref_82696378() : obj(0), owner(0), flag(0)
    {
    }

    __forceinline Ref_82696378(const Ref_82696378 &o) : flag(0)
    {
        obj = o.obj;
        if (obj != 0) {
            obj->refs = (obj->refs + 1) & 0x8fffffff;
        }
        owner = 0;
        if (o.owner != 0) {
            fn_826C3378(this, o.owner, o.flag & 1);
        }
    }
};

struct Value_82696378 {
    unsigned char type;
    Ref_82696378 ref; /* 0x4 */
};

extern "C" Ref_82696378 fn_82696378(const Value_82696378 *v)
{
    if (v->type == 12) {
        return Ref_82696378(v->ref);
    }
    return Ref_82696378();
}
