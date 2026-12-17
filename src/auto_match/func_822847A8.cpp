// The request is pushed onto a std::vector<Element_82284FD0> (fn_82284FD0 is
// that vector's push_back), so the element type is Element_82284FD0.
#include <vector>

typedef struct Obj_822847A8 {
    int w[4];
    int f10;
    int f14;
} Obj_822847A8;

struct Element_82284FD0 {
    unsigned short name1[256];
    unsigned short name2[256];
    Obj_822847A8 a;
    Obj_822847A8 b;
    int id;
    int p5;
    int p6;
};

typedef Element_82284FD0 T;
template <> void std::vector<T>::push_back(const T &);

extern "C" {
char *fn_82284738(void);
void fn_8227CB30(Obj_822847A8 *dst, Obj_822847A8 *src);
void fn_82F4DCF8(int v);
void fn_82F64988(unsigned short *dst, int n, const char *src);
void fn_82284BA0(char *self, unsigned short *n1, unsigned short *n2, int p5, int p6);
void fn_82359C18(Obj_822847A8 *o);
}

extern "C" int fn_822847A8(const char *name1, Obj_822847A8 *o1, const char *name2, Obj_822847A8 *o2, int p5,
                           int p6)
{
    char *self;
    int result;
    T r;

    self = fn_82284738();
    r.a.f10 = 0;
    r.b.f10 = 0;
    fn_8227CB30(&r.a, o1);
    fn_8227CB30(&r.b, o2);
    r.p5 = p5;
    r.p6 = p6;
    *(int *)(self + 0x15c) = -1;
    fn_82F4DCF8(-1);
    if (name1 != 0) {
        fn_82F64988(r.name1, 0x20, name1);
    } else {
        r.name1[0] = 0;
    }
    if (name2 != 0) {
        fn_82F64988(r.name2, 0x20, name2);
    } else {
        r.name2[0] = 0;
    }
    r.id = ++*(int *)(self + 0x130);
    ((std::vector<T> *)(self + 0x148))->push_back(r);
    fn_82284BA0(self, r.name1, r.name2, r.p5, r.p6);
    result = r.id;
    fn_82359C18(&r.b);
    fn_82359C18(&r.a);
    fn_82359C18(o1);
    fn_82359C18(o2);
    return result;
}
