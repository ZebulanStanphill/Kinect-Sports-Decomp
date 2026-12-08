#include <vector>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

struct Rep_823AF358;

extern "C" void fn_822315A0(Rep_823AF358 *rep);

template <class T> inline void swap(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

struct Sample_823AF358 {
    __vector4 position;
    float time;
};

struct SampleList_823AF358 {
    std::vector<Sample_823AF358> *samples;
};

struct ListPtr_823AF358 {
    SampleList_823AF358 *ptr;
    Rep_823AF358 *rep;

    ListPtr_823AF358(ListPtr_823AF358 &&o) : ptr(0), rep(0)
    {
        _Assign_rv(static_cast<ListPtr_823AF358 &&>(o));
    }

    void _Assign_rv(ListPtr_823AF358 &&o)
    {
        if (this != &o)
            _Swap(o);
    }

    void _Swap(ListPtr_823AF358 &o)
    {
        swap(rep, o.rep);
        swap(ptr, o.ptr);
    }

    ~ListPtr_823AF358()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct WeakPtr_823AF358 {
    void *ptr;
    Rep_823AF358 *rep;
};

struct Simulation_823AF358 {
    char pad0[0x10];
    __vector4 position; /* 0x10 */
    char pad20[0x124 - 0x20];
    int finished; /* 0x124 */
    char pad128[0x140 - 0x128];
    float time; /* 0x140 */
    char pad144[0x2b4 - 0x144];
    WeakPtr_823AF358 result; /* 0x2b4 */
    int hasResult;           /* 0x2bc */
    char pad2c0[0x2e0 - 0x2c0];
    Simulation_823AF358();
    ~Simulation_823AF358();
};

extern "C" {
void fn_823AF468(Simulation_823AF358 *sim);
void fn_823ADF20(Simulation_823AF358 *sim);
void fn_823B0C20(Simulation_823AF358 *sim, int full);
void fn_823AE180(Simulation_823AF358 *sim, float dt);
ListPtr_823AF358 fn_823A9A98(void);
ListPtr_823AF358 fn_82365BD8(WeakPtr_823AF358 *weak);
extern const float lbl_82193A34[17];
}

__forceinline Simulation_823AF358::Simulation_823AF358()
{
    fn_823AF468(this);
}

__forceinline Simulation_823AF358::~Simulation_823AF358()
{
    fn_823ADF20(this);
}

extern "C" ListPtr_823AF358 fn_823AF358(Simulation_823AF358 *self)
{
    if ((int)self->result.ptr != 0 && self->hasResult != 0)
        return fn_82365BD8(&self->result);
    {
        Simulation_823AF358 sim;
        Sample_823AF358 sample;
        fn_823B0C20(&sim, 1);
        ListPtr_823AF358 list = fn_823A9A98();
        sample.position = sim.position;
        sample.time = sim.time;
        list.ptr->samples->push_back(sample);
        do {
            fn_823AE180(&sim, lbl_82193A34[0]);
            sample.position = sim.position;
            sample.time = sim.time;
            list.ptr->samples->push_back(sample);
        } while (sim.finished == 0);
        return list;
    }
}
