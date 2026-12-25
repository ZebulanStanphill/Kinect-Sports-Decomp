// Constructor of the GFxState-derived StateImpl_82777818 (destructor: fn_82777818).
extern "C" {
void fn_8267C488(void *self);
}

class __declspec(novtable) GRefCountImplCore
{
  public:
    __forceinline GRefCountImplCore() : refCount(1)
    {
    }

    virtual __forceinline ~GRefCountImplCore()
    {
        fn_8267C488(this);
    }

    int refCount; // 0x04
};

class GFxState : public GRefCountImplCore
{
  public:
    __forceinline GFxState(int type) : stateType(type)
    {
    }

    virtual __forceinline ~GFxState()
    {
    }

    int stateType; // 0x08
};

struct Params_827770E8 {
    __forceinline Params_827770E8()
        : field0(0x400), field4(0x400), field8(1), fieldC(0x30), field10(2), field14(0x100), field18(0x200)
    {
    }

    int field0;
    int field4;
    int field8;
    int fieldC;
    int field10;
    int field14;
    int field18;
};

class StateImpl_82777818;

extern "C" void fn_82776D18(StateImpl_82777818 *self, const Params_827770E8 *params,
                            unsigned char useHeapFlags);

class StateImpl_82777818 : public GFxState
{
  public:
    StateImpl_82777818(unsigned char enabled, unsigned char useHeapFlags);
    virtual ~StateImpl_82777818();
    Params_827770E8 params; // 0x0c
    unsigned char enabled;  // 0x28
    float scale;            // 0x2c
    int field30;
    int field34;   // 0x34
    float field38; // 0x38
    float field3C; // 0x3c
    int field40;   // 0x40
    void *owned;   // 0x44
};

StateImpl_82777818::StateImpl_82777818(unsigned char enabled, unsigned char useHeapFlags)
    : GFxState(0x12), enabled(enabled), scale(1.0f), field34(0x200), field38(0.28f), field3C(0.055f),
      field40(1), owned(0)
{
    Params_827770E8 defaults;
    fn_82776D18(this, &defaults, useHeapFlags);
}
