#include <vector>

struct Element_82512E18 {
    unsigned int a, b, c;
};

typedef Element_82512E18 T;

extern template void std::vector<T>::push_back(const T &);

extern "C" unsigned int fn_825E9F70(unsigned int obj, unsigned int flag, unsigned int *out);

struct Obj_82623490 {
    char pad0[0xc];
    unsigned int f0c;
    std::vector<T> vec;
};

extern "C" void fn_82623490(Obj_82623490 *self, unsigned int param_2, unsigned int *param_3)
{
    unsigned int v = *param_3;
    T e;
    unsigned int flag = ~param_2 & 1;
    unsigned int r;
    e.a = fn_825E9F70(self->f0c, flag, &v);
    e.b = flag;
    r = v;
    e.c = r;
    if (e.a == 0) { e.a = 0; } else { self->vec.push_back(e); }
    if (e.a == 0) { *param_3 = 0; } else { *param_3 = r; }
}

