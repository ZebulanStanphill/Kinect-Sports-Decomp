#include <memory>
#include <vector>

struct Element_8232C8B8 {
    char *vt;
    int kind;
    void *arg1;
    struct Self_8232BEE0 *owner;
};

struct Block34_8232BEE0 {
    int words[0x34 / 4];
};

struct Block1C_8232BEE0 {
    int words[0x1c / 4];
};

struct Block50_8232BEE0 {
    int a;
    int b;
    Block1C_8232BEE0 sub;
    int tail[(0x50 - 0x24) / 4];
};

struct Block28_8232BEE0 {
    int words[0x28 / 4];
};

struct Block38_8232BEE0 {
    int a;
    int b;
    Block1C_8232BEE0 sub;
    int tail[(0x38 - 0x24) / 4];
};

struct Config_8232BEE0 {
    char pad00[0x2c];
    Block34_8232BEE0 cfg2;
    Block50_8232BEE0 cfg1;
    Block28_8232BEE0 cfg0;
    Block38_8232BEE0 cfg5;
    int val4;
    int val3;
    float w2;
    float w1;
    float w0;
    float f124;
    float f128;
    float f12C;
    float f130;
    float f134;
    float f138;
    float f13C;
};

extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
void fn_8232C528(struct Self_8232BEE0 *self, int state);
extern char lbl_821B06D0[];
extern char lbl_821B074C[];
extern char lbl_821B072C[];
extern char lbl_821B070C[];
extern char lbl_821B07AC[];
extern char lbl_821B076C[];
extern char lbl_821B078C[];
}

struct DummySp_8232BEE0 {};

template <> __forceinline void std::tr1::_Ptr_base<DummySp_8232BEE0>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<DummySp_8232BEE0>::_Reset0(DummySp_8232BEE0 *ptr,
                                                                  std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

template <> __forceinline void std::tr1::_Ptr_base<Element_8232C8B8>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

struct State2_8232BEE0 : Element_8232C8B8 {
    Block34_8232BEE0 cfg;
    float f44;
    float f48;

    __forceinline State2_8232BEE0(void *a1, Self_8232BEE0 *o, const Block34_8232BEE0 &c)
    {
        arg1 = a1;
        owner = o;
        kind = 2;
        vt = lbl_821B074C;
        cfg = c;
        f44 = 0.0f;
        f48 = 0.0f;
    }
};

struct State1_8232BEE0 : Element_8232C8B8 {
    Block50_8232BEE0 cfg;
    Block1C_8232BEE0 sub;
    int f7C;
    float f80;
    float f84;
    float f88;
    int f8C;
    float f90;
    int f94;

    __forceinline State1_8232BEE0(void *a1, Self_8232BEE0 *o, const Block50_8232BEE0 &c)
    {
        arg1 = a1;
        owner = o;
        kind = 1;
        vt = lbl_821B072C;
        cfg = c;
        sub = c.sub;
        f80 = 0.0f;
        f84 = 0.0f;
        f7C = 0;
        f88 = 0.0f;
        f8C = 0;
        f90 = 0.0f;
        f94 = 4;
    }
};

struct State0_8232BEE0 : Element_8232C8B8 {
    Block28_8232BEE0 cfg;
    int f38;

    __forceinline State0_8232BEE0(void *a1, Self_8232BEE0 *o, const Block28_8232BEE0 &c)
    {
        arg1 = a1;
        owner = o;
        kind = 0;
        vt = lbl_821B070C;
        cfg = c;
        f38 = 0;
    }
};

struct State5_8232BEE0 : Element_8232C8B8 {
    Block38_8232BEE0 cfg;
    Block1C_8232BEE0 sub;
    int f64;
    float f68;
    int f6C;

    __forceinline State5_8232BEE0(void *a1, Self_8232BEE0 *o, const Block38_8232BEE0 &c)
    {
        arg1 = a1;
        owner = o;
        kind = 5;
        vt = lbl_821B07AC;
        cfg = c;
        sub = c.sub;
        f68 = 0.0f;
        f64 = 0;
        f6C = 4;
    }
};

struct State3_8232BEE0 : Element_8232C8B8 {
    int value;

    __forceinline State3_8232BEE0(void *a1, Self_8232BEE0 *o, const int &v)
    {
        owner = o;
        arg1 = a1;
        kind = 3;
        vt = lbl_821B076C;
        value = v;
    }
};

struct State4_8232BEE0 : Element_8232C8B8 {
    int value;

    __forceinline State4_8232BEE0(void *a1, Self_8232BEE0 *o, const int &v)
    {
        owner = o;
        arg1 = a1;
        kind = 4;
        vt = lbl_821B078C;
        value = v;
    }
};

template <> __forceinline void std::tr1::_Ptr_base<State2_8232BEE0>::_Decref()
{
    if (_Rep)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<State1_8232BEE0>::_Decref()
{
    if (_Rep)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<State0_8232BEE0>::_Decref()
{
    if (_Rep)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<State5_8232BEE0>::_Decref()
{
    if (_Rep)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<State3_8232BEE0>::_Decref()
{
    if (_Rep)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<State4_8232BEE0>::_Decref()
{
    if (_Rep)
        fn_822315A0(_Rep);
}

typedef std::vector<std::tr1::shared_ptr<Element_8232C8B8>> StateVec_8232BEE0;
extern template void StateVec_8232BEE0::push_back(std::tr1::shared_ptr<Element_8232C8B8> &&);

struct Base_8232BEE0 {
    Base_8232BEE0(void *arg1, const Config_8232BEE0 *cfg);
    char *vt;
    char pad04[0x50];
};

struct Header_8232BEE0 : Base_8232BEE0 {
    __forceinline Header_8232BEE0(void *arg1, const Config_8232BEE0 *cfg) : Base_8232BEE0(arg1, cfg)
    {
        vt = lbl_821B06D0;
    }
};

struct Weights_8232BEE0 {
    float w[3];
    float f0C;
    float sum;

    __forceinline Weights_8232BEE0(float bonus) : w(), f0C(bonus), sum(0.0f)
    {
    }

    __forceinline void SumRange(float *p, float *end)
    {
        while (p != end) {
            float s = sum;
            sum = *p + s;
            p++;
        }
    }

    __forceinline void Sum()
    {
        SumRange(w, w + 3);
    }
};

struct Self_8232BEE0 : Header_8232BEE0 {
    StateVec_8232BEE0 states;
    std::tr1::shared_ptr<DummySp_8232BEE0> sp;
    Weights_8232BEE0 weights;
    float f80;
    float f84;
    float f88;
    float f8C;
    float f90;
    float f94;
    float f98;

    Self_8232BEE0(void *arg1, const Config_8232BEE0 *cfg);
};

template <class T>
static __forceinline void PushState_8232BEE0(StateVec_8232BEE0 &vec, void *buf, std::tr1::shared_ptr<T> s)
{
    typedef std::tr1::shared_ptr<Element_8232C8B8> Sp;
    Sp *p = new (buf) Sp(std::move(s));
    vec.push_back(std::move(*p));
    p->~Sp();
}

Self_8232BEE0::Self_8232BEE0(void *arg1, const Config_8232BEE0 *cfg)
    : Header_8232BEE0(arg1, cfg), sp((DummySp_8232BEE0 *)0), weights(cfg->f130)
{

    weights.w[2] = cfg->w2;
    weights.w[0] = cfg->w0;
    weights.w[1] = cfg->w1;
    weights.Sum();
    f80 = cfg->f124;
    f84 = cfg->f128;
    f88 = cfg->f12C;
    f8C = cfg->f130;
    f90 = cfg->f134;
    f94 = cfg->f138;
    f98 = cfg->f13C;

    union {
        int align;
        char buf[sizeof(std::tr1::shared_ptr<Element_8232C8B8>)];
    } slot;

    typedef std::tr1::shared_ptr<Element_8232C8B8> Sp;
    PushState_8232BEE0(states, slot.buf, std::tr1::make_shared<State2_8232BEE0>(arg1, this, cfg->cfg2));
    PushState_8232BEE0(states, slot.buf, std::tr1::make_shared<State1_8232BEE0>(arg1, this, cfg->cfg1));
    PushState_8232BEE0(states, slot.buf, std::tr1::make_shared<State0_8232BEE0>(arg1, this, cfg->cfg0));
    PushState_8232BEE0(states, slot.buf, std::tr1::make_shared<State5_8232BEE0>(arg1, this, cfg->cfg5));
    PushState_8232BEE0(states, slot.buf, std::tr1::make_shared<State3_8232BEE0>(arg1, this, cfg->val3));
    PushState_8232BEE0(states, slot.buf, std::tr1::make_shared<State4_8232BEE0>(arg1, this, cfg->val4));
    fn_8232C528(this, 2);
}
