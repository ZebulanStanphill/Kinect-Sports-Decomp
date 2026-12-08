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

struct String_822D4B10 { char b[0x20]; };
struct SP_822D4B10 { char *p; char *rc; };
struct Owner_822D4B10 { char pad[0x30]; std::vector<T> v; };

extern "C" {
void *fn_8265C9E0(int);
char *fn_822D54A8(void *mem, unsigned a, unsigned c, unsigned b, unsigned a2, char **out, SP_822D4B10 *sp);
String_822D4B10 *fn_822C7578(void *, void *);
void fn_82230218(String_822D4B10 *, void *, int, unsigned int);
void fn_822C8B40(void *, SP_822D4B10 *);
}

extern "C" void fn_822D4B10(void *out, unsigned a, unsigned b, SP_822D4B10 *sp1, unsigned c, void *name,
                            SP_822D4B10 *sp2)
{
    SP_822D4B10 pair;
    char *mem;
    char *o;
    char *base;

    pair.p = 0;
    mem = (char *)fn_8265C9E0(0x94);
    if (mem != 0) {
        o = fn_822D54A8(mem, a, c, b, a, &pair.p, sp1);
    } else {
        o = 0;
    }
    base = o + 0xc;
    pair.rc = o;
    pair.p = base;
    {
        String_822D4B10 *s = fn_822C7578(base + 0x40, sp2->p + 4);
        fn_82230218(s, name, 0, (unsigned int)-1);
    }
    {
        char store[8];
        T *e = fn_82365BD8((T *)store, sp2);
        ((Owner_822D4B10 *)base)->v.push_back(*e);
        if (e->rc != 0) fn_822315A0(e->rc);
    }
    fn_822C8B40(out, &pair);
    if (pair.rc != 0) fn_822315A0(pair.rc);
    if (sp1->rc != 0) fn_822315A0(sp1->rc);
    if (sp2->rc != 0) fn_822315A0(sp2->rc);
}
