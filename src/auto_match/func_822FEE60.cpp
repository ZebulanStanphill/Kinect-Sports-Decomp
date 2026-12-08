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

struct String_822FEE60 { char b[0x20]; };
struct SP_822FEE60 { char *p; char *rc; };
struct Tmp_822FEE60 { int a; char *rc; };
struct Vec_822FEE60 { int b; int e; int c; };
struct Owner_822FEE60 { char pad[0x30]; std::vector<T> v; };

extern "C" {
SP_822FEE60 *fn_822EA970(Tmp_822FEE60 *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int *);
String_822FEE60 *fn_822C7578(void *, void *);
void fn_82230218(String_822FEE60 *, void *, int, unsigned int);
void fn_82230110(String_822FEE60 *, char *);
void fn_82230300(String_822FEE60 *, int, int);
void fn_822C8B40(void *, SP_822FEE60 *);
}

extern "C" void fn_822FEE60(void *out, unsigned int a2, unsigned int a3, void *a4,
                            SP_822FEE60 *a5, SP_822FEE60 *a6, SP_822FEE60 *a7,
                            Vec_822FEE60 *a8, unsigned int p9)
{
    Tmp_822FEE60 tmp0;
    SP_822FEE60 pair;
    SP_822FEE60 *t = fn_822EA970(&tmp0, (unsigned int)a4, a3, a2, (unsigned int)a4, &p9);
    char *fp = t->p;
    char *fr = t->rc;
    unsigned int i = 0;
    t->p = 0;
    t->rc = 0;
    pair.p = fp;
    pair.rc = fr;
    if (tmp0.rc != 0) fn_822315A0(tmp0.rc);
    {
        char *v7 = a7->p;
        char *v6 = a6->p;
        String_822FEE60 *s = fn_822C7578(fp + 0x40, v7 + 4);
        fn_82230218(s, v6 + 4, 0, (unsigned int)-1);
        {
            char store[8];
            T *e = fn_82365BD8((T *)store, a7);
            ((Owner_822FEE60 *)fp)->v.push_back(*e);
            if (e->rc != 0) fn_822315A0(e->rc);
        }
        fn_822C8B40(out, &pair);
        s = fn_822C7578(a5->p + 0x40, a4);
        fn_82230218(s, a4, 0, (unsigned int)-1);
        s = fn_822C7578(a6->p + 0x40, a4);
        fn_82230218(s, a4, 0, (unsigned int)-1);
        {
            String_822FEE60 s1, s2;
            char *q = pair.p;
            for (; i < (unsigned int)((a8->e - a8->b) >> 2); i++) {
                fn_82230110(&s1, *(char **)(a8->b + i * 4));
                fn_82230110(&s2, *(char **)(a8->b + i * 4));
                s = fn_822C7578(q + 0x40, &s2);
                fn_82230218(s, &s1, 0, (unsigned int)-1);
                fn_82230300(&s2, 1, 0);
                fn_82230300(&s1, 1, 0);
            }
        }
    }
    if (pair.rc != 0) fn_822315A0(pair.rc);
    if (a5->rc != 0) fn_822315A0(a5->rc);
    if (a6->rc != 0) fn_822315A0(a6->rc);
    if (a7->rc != 0) fn_822315A0(a7->rc);
}
