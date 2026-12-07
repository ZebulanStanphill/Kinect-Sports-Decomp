// Locks a tr1 shared pointer (taken by value, released by the callee) and stores the result
// with a set flag in the map slot fn_8251B5E8 returns (map::operator[] for "ScriptID"):
// fn_82517978 is _Ptr_base::_Reset(ptr, rep, false), fn_823F2E20 the shared_ptr move
// assignment and fn_822315A0 _Decref. The flag is copied in both arms of the release test.
extern "C" {
void fn_822315A0(void *rep);
}

struct PtrBase_82519EF0 {
    void *ptr;
    void *rep;
};

extern "C" void fn_82517978(PtrBase_82519EF0 *self, void *ptr, void *rep, bool doThrow);

struct SharedPtr_82519EF0 {
    void *ptr;
    void *rep;
    SharedPtr_82519EF0(const SharedPtr_82519EF0 &other);

    ~SharedPtr_82519EF0()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Mapped_82519EF0 {
    PtrBase_82519EF0 object;
    bool flag;
};

extern "C" Mapped_82519EF0 *fn_8251B5E8(void *map);
extern "C" void fn_823F2E20(PtrBase_82519EF0 *self, PtrBase_82519EF0 *right);

struct Self_82519EF0 {
    int pad0;
    char map[1];
};

extern "C" void fn_82519EF0(Self_82519EF0 *self, SharedPtr_82519EF0 src)
{
    PtrBase_82519EF0 locked;
    locked.ptr = 0;
    locked.rep = 0;
    fn_82517978(&locked, src.ptr, src.rep, false);
    Mapped_82519EF0 value;
    value.flag = true;
    value.object.rep = locked.rep;
    value.object.ptr = locked.ptr;
    Mapped_82519EF0 *slot = fn_8251B5E8(self->map);
    fn_823F2E20(&slot->object, &value.object);
    void *rep = value.object.rep;
    if (rep == 0) {
        slot->flag = value.flag;
    } else {
        slot->flag = value.flag;
        fn_822315A0(rep);
    }
}
