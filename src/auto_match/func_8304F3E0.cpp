struct Engine_8304F3E0;

struct Info_8304F3E0 {
    int words[6];
    unsigned int index; /* 0x18 */
    int pad;
};

struct Params_8304F3E0 {
    float value; /* 0x00 */
    int pad[3];
    signed char level; /* 0x10 */
};

struct Target_8304F3E0 {
    unsigned char pad[0x11];
    unsigned char busy; /* 0x11 */
};

class Listener_8304F3E0
{
  public:
    virtual void Slot0();
    virtual void Release(Info_8304F3E0 *info);
};

class Inst_8304F3E0
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Destroy();

    int pad[0x1c];
    unsigned int flags; /* 0x74 */
};

class Factory_8304F3E0
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual Inst_8304F3E0 *Create(Info_8304F3E0 *info, Params_8304F3E0 *params, int a, int b);

    int pad[0x1f];
    Listener_8304F3E0 *listener; /* 0x80 */
};

class Mgr_8304F3E0
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual int Lookup(unsigned int key, int zero, Target_8304F3E0 *target, unsigned char *flag,
                       Info_8304F3E0 *info);
};

struct FactoryList_8304F3E0 {
    Factory_8304F3E0 **begin;
    Factory_8304F3E0 **end;
};

extern "C" Mgr_8304F3E0 *lbl_83265048;
extern "C" FactoryList_8304F3E0 lbl_8326504C;
extern "C" int fn_8304FDB8(Inst_8304F3E0 *inst, unsigned int key, Target_8304F3E0 *target, int zero);

extern "C" int fn_8304F3E0(Engine_8304F3E0 *self, unsigned int key, Target_8304F3E0 *target,
                           Params_8304F3E0 *params, int a, int b, unsigned char flagIn)
{
    unsigned char flag;
    Info_8304F3E0 info;
    Factory_8304F3E0 *fac;
    Inst_8304F3E0 *inst;
    int res;

    if (key == 0 || params->value < 0.0f || params->level < 0 || params->level > 100) {
        return 0x1f;
    }
    if (target != 0) {
        target->busy = 1;
    }
    flag = flagIn;
    res = lbl_83265048->Lookup(key, 0, target, &flag, &info);
    if (res != 1) {
        return res;
    }
    if (info.index < (unsigned int)(lbl_8326504C.end - lbl_8326504C.begin)) {
        fac = lbl_8326504C.begin[info.index];
        if (fac != 0) {
            inst = fac->Create(&info, params, a, b);
            if (inst == 0) {
                if (flag != 0) {
                    fac->listener->Release(&info);
                }
                return 2;
            }
            if (flag != 0) {
                inst->flags |= 0x4000000;
            } else if (fn_8304FDB8(inst, key, target, 0) != 1) {
                inst->Destroy();
                return 2;
            }
            return 1;
        }
    }
    return 2;
}
