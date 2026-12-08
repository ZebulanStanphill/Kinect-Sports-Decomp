extern "C" {
void *fn_8265C9E0(unsigned int size);
void fn_825130F8(void *self, int arg);
}

struct Manager_8224AAB8 {
    int unk0;
    bool dirty;
};
extern "C" Manager_8224AAB8 *fn_82250A18(void);
extern "C" Manager_8224AAB8 *lbl_832975B0;

static __forceinline Manager_8224AAB8 *GetManager()
{
    if (lbl_832975B0 == 0)
        return fn_82250A18();
    return lbl_832975B0;
}

struct __declspec(novtable) Base_8224AAB8 {
    __forceinline Base_8224AAB8(int arg) { fn_825130F8(this, arg); }
    virtual void Slot0();
    char pad04[0x34];
};

struct State_8224AAB8 {
    __forceinline State_8224AAB8() : f38(0), b3c(false), f40(0), b44(false), f48(0), b50(false), b51(false) { f4c = 0; }
    int f38;
    bool b3c;
    int f40;
    bool b44;
    int f48;
    int f4c;
    bool b50;
    bool b51;
};

struct Obj_8224AAB8 : Base_8224AAB8, State_8224AAB8 {
    __forceinline Obj_8224AAB8(int arg) : Base_8224AAB8(arg)
    {
        GetManager()->dirty = true;
    }
    virtual void Slot0();
    static void *operator new(unsigned int size) { return fn_8265C9E0(size); }
};

extern "C" Obj_8224AAB8 **fn_8224AAB8(Obj_8224AAB8 **out, int arg)
{
    *out = new Obj_8224AAB8(arg);
    return out;
}
