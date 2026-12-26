#include <vector>

struct Element_82376640 {
    Element_82376640();
    Element_82376640(const Element_82376640 &other);
    Element_82376640 &operator=(const Element_82376640 &other);
    ~Element_82376640();
    int data;
    void *rc;
};

extern "C" Element_82376640 *fn_82365BD8(Element_82376640 *self, const void *other);
extern "C" void fn_822315A0(void *);
typedef Element_82376640 T;
template <> void std::vector<T>::push_back(const T &);

struct String_822D51D0 {
    char b[0x20];
};

struct SP_822D51D0 {
    char *p;
    char *rc;
};

struct Owner_822D51D0 {
    char pad[0x30];
    std::vector<T> v;
};

extern "C" {
void *fn_8265C9E0(int);
void fn_822FB670(void *, unsigned, unsigned, unsigned, unsigned, int);
String_822D51D0 *fn_822C7578(void *, void *);
void fn_82230218(String_822D51D0 *, void *, int, unsigned int);
void fn_822C8B40(void *, SP_822D51D0 *);
extern char lbl_821AD588[];
}

extern "C" void fn_822D51D0(void *out, unsigned a2, unsigned a3, unsigned a4, SP_822D51D0 *a5,
                            SP_822D51D0 *a6, SP_822D51D0 *a7)
{
    SP_822D51D0 pair;
    char *mem = (char *)fn_8265C9E0(0x88);
    char *o;
    if (mem != 0) {
        ((int *)mem)[1] = 1;
        ((char **)mem)[0] = lbl_821AD588;
        ((int *)mem)[2] = 1;
        char *q = mem + 0xc;
        if (q != 0)
            fn_822FB670(q, a4, a3, a2, a4, 0);
        o = mem;
    } else {
        o = 0;
    }
    char *base = (char *)((unsigned int)o + 0xc);
    pair.p = base;
    pair.rc = o;
    {
        char *v7 = a7->p;
        char *v6 = a6->p;
        String_822D51D0 *s = fn_822C7578(base + 0x40, v7 + 4);
        fn_82230218(s, v6 + 4, 0, (unsigned int)-1);
        {
            __declspec(align(4)) char store[sizeof(T)];
            T *e = fn_82365BD8((T *)store, a7);
            ((Owner_822D51D0 *)base)->v.push_back(*e);
            if (e->rc != 0)
                fn_822315A0(e->rc);
        }
        fn_822C8B40(out, &pair);
        s = fn_822C7578(a5->p + 0x40, (void *)a4);
        fn_82230218(s, (void *)a4, 0, (unsigned int)-1);
        s = fn_822C7578(a6->p + 0x40, (void *)a4);
        fn_82230218(s, (void *)a4, 0, (unsigned int)-1);
    }
    if (pair.rc != 0)
        fn_822315A0(pair.rc);
    if (a5->rc != 0)
        fn_822315A0(a5->rc);
    if (a6->rc != 0)
        fn_822315A0(a6->rc);
    if (a7->rc != 0)
        fn_822315A0(a7->rc);
}
