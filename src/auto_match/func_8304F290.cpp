struct Engine_8304F290;

struct Info_8304F290 {
    int words[6];
    unsigned int index; /* 0x18 */
    int pad;
};

struct Target_8304F290 {
    unsigned char pad[0x11];
    unsigned char busy; /* 0x11 */
};

class Listener_8304F290
{
  public:
    virtual void Slot0();
    virtual void Release(Info_8304F290 *info);
};

class Inst_8304F290
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Destroy();

    int pad[0x1c];
    unsigned int flags; /* 0x74 */
};

class Factory_8304F290
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual Inst_8304F290 *Create(Info_8304F290 *info, int a, int b);

    int pad[0x1f];
    Listener_8304F290 *listener; /* 0x80 */
};

class Mgr_8304F290
{
  public:
    virtual void Slot0();
    virtual int Lookup(unsigned int key, int a, Target_8304F290 *target, unsigned char *flag,
                       Info_8304F290 *info);
};

struct FactoryList_8304F290 {
    Factory_8304F290 **begin;
    Factory_8304F290 **end;
};

extern "C" Mgr_8304F290 *lbl_83265048;
extern "C" FactoryList_8304F290 lbl_8326504C;
extern "C" int fn_8304FED0(Inst_8304F290 *inst, unsigned int key, Target_8304F290 *target, int a);

extern "C" int fn_8304F290(Engine_8304F290 *self, unsigned int key, Target_8304F290 *target, int a, int b,
                           unsigned char flagIn)
{
    unsigned char flag;
    Info_8304F290 info;
    Factory_8304F290 *fac;
    Inst_8304F290 *inst;
    int res;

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
        } else if (fn_8304FED0(inst, key, target, a) != 1) {
            inst->Destroy();
            return 2;
        }
        res = 1;
    }
    return res;
}
