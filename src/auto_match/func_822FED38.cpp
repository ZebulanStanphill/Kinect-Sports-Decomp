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

struct String_822FED38 {
    char b[0x20];
};

struct SP_822FED38 {
    char *p;
    char *rc;
};

struct Obj_822FED38 {
    char pad[0x30];
    std::vector<T> v;
};

extern "C" {
SP_822FED38 *fn_822EA970(SP_822FED38 *, void *, int, int, void *, const int &);
String_822FED38 *fn_822C7578(void *, void *);
void fn_82230218(String_822FED38 *, void *, int, unsigned int);
void fn_822C8B40(void *, SP_822FED38 *);
}

extern "C" SP_822FED38 *fn_822FED38(SP_822FED38 *out, void *mgr, int p3, int p4, void *name,
                                    SP_822FED38 *first, SP_822FED38 *second, SP_822FED38 *source,
                                    SP_822FED38 *label)
{
    SP_822FED38 tmp;
    {
        SP_822FED38 *r = fn_822EA970(&tmp, name, p4, p3, name, 0);
        out->p = r->p;
        out->rc = r->rc;
        r->p = 0;
        r->rc = 0;
        if (tmp.rc != 0)
            fn_822315A0(tmp.rc);
    }
    {
        char *text = label->p;
        String_822FED38 *s = fn_822C7578(out->p + 0x40, source->p + 4);
        fn_82230218(s, text + 4, 0, (unsigned int)-1);
    }
    {
        Obj_822FED38 *o = (Obj_822FED38 *)out->p;
        char store[8];
        T *e = fn_82365BD8((T *)store, source);
        o->v.push_back(*e);
        if (e->rc != 0)
            fn_822315A0(e->rc);
    }
    fn_822C8B40(mgr, out);
    {
        String_822FED38 *s = fn_822C7578(first->p + 0x40, name);
        fn_82230218(s, name, 0, (unsigned int)-1);
    }
    {
        String_822FED38 *s = fn_822C7578(second->p + 0x40, name);
        fn_82230218(s, name, 0, (unsigned int)-1);
    }
    return out;
}
