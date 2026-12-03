struct Engine_8304F128;

struct Info_8304F128 {
    int words[6];
    unsigned int index; /* 0x18 */
    int pad;
};

struct Target_8304F128 {
    unsigned char pad[0x11];
    unsigned char busy; /* 0x11 */
};

class Listener_8304F128
{
  public:
    virtual void Slot0();
    virtual void Release(Info_8304F128 *info);
};

class Inst_8304F128
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Destroy();

    int pad[0x1c];
    unsigned int flags; /* 0x74 */
};

class Factory_8304F128
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual Inst_8304F128 *Create(Info_8304F128 *info, int a, int b);

    int pad[0x1f];
    Listener_8304F128 *listener; /* 0x80 */
};

class Mgr_8304F128
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual int Lookup(unsigned int key, int a, Target_8304F128 *target, unsigned char *flag,
                       Info_8304F128 *info);
};

struct FactoryList_8304F128 {
    Factory_8304F128 **begin;
    Factory_8304F128 **end;
};

extern "C" Mgr_8304F128 *lbl_83265048;
extern "C" FactoryList_8304F128 lbl_8326504C;
extern "C" int fn_8304FDB8(Inst_8304F128 *inst, unsigned int key, Target_8304F128 *target, int a);

extern "C" int fn_8304F128(Engine_8304F128 *self, unsigned int key, Target_8304F128 *target, int a, int b,
                           unsigned char flagIn)
{
    unsigned char flag;
    Info_8304F128 info;
    Factory_8304F128 *fac;
    Inst_8304F128 *inst;
    int res;

    if (key == 0) {
        return 0x1f;
    }
    if (target != 0) {
        target->busy = 0;
    }
    flag = flagIn;
    res = lbl_83265048->Lookup(key, a, target, &flag, &info);
    if (res == 1) {
        if (info.index >= (unsigned int)(lbl_8326504C.end - lbl_8326504C.begin)) {
            return 2;
        }
        fac = lbl_8326504C.begin[info.index];
        if (fac == 0) {
            return 2;
        }
        inst = fac->Create(&info, a, b);
        if (inst == 0) {
            if (flag != 0) {
                fac->listener->Release(&info);
            }
            return 2;
        }
        if (flag != 0) {
            inst->flags |= 0x4000000;
        } else if (fn_8304FDB8(inst, key, target, a) != 1) {
            inst->Destroy();
            return 2;
        }
        res = 1;
    }
    return res;
}
