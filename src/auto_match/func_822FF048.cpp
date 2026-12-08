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

struct String_822FF048 {
    char b[0x20];
};

struct SP_822FF048 {
    char *p;
    char *rc;
    SP_822FF048(const SP_822FF048 &other);
    SP_822FF048(char *px, char *rep) : p(px), rc(rep) {}
    ~SP_822FF048()
    {
        if (rc != 0)
            fn_822315A0(rc);
    }
};

struct Obj_822FF048 {
    char pad[0x30];
    std::vector<T> v;
};

struct Block_822FF048 {
    void *vt;
    int uses;
    int weaks;
    char obj[0x7c];
};

extern "C" char lbl_821AD588[];

extern "C" {
void *fn_8265C9E0(unsigned int size);
void fn_822FB670(void *self, void *name, int p3, int p2, int p5, int zero);
String_822FF048 *fn_822C7578(void *, void *);
void fn_82230218(String_822FF048 *, void *, int, unsigned int);
void fn_822C8B40(void *, SP_822FF048 *);
}

extern "C" void fn_822FF048(void *mgr, int p2, int p3, void *name, int p5, SP_822FF048 first,
                            SP_822FF048 second, SP_822FF048 source)
{
    Block_822FF048 *mem;
    Block_822FF048 *block;

    mem = (Block_822FF048 *)fn_8265C9E0(0x88);
    if (mem != 0) {
        mem->uses = 1;
        mem->vt = lbl_821AD588;
        mem->weaks = 1;
        if (mem->obj != 0) {
            fn_822FB670(mem->obj, name, p3, p2, p5, 0);
        }
        block = mem;
    } else {
        block = 0;
    }
    char *obj = block->obj;
    SP_822FF048 out(obj, (char *)block);
    {
        char *text = second.p;
        String_822FF048 *s = fn_822C7578(obj + 0x40, source.p + 4);
        fn_82230218(s, text + 4, 0, (unsigned int)-1);
    }
    {
        Obj_822FF048 *o = (Obj_822FF048 *)obj;
        char store[8];
        T *e = fn_82365BD8((T *)store, &source);
        o->v.push_back(*e);
        if (e->rc != 0)
            fn_822315A0(e->rc);
    }
    fn_822C8B40(mgr, &out);
    {
        String_822FF048 *s = fn_822C7578(first.p + 0x40, name);
        fn_82230218(s, name, 0, (unsigned int)-1);
    }
    {
        String_822FF048 *s = fn_822C7578(second.p + 0x40, name);
        fn_82230218(s, name, 0, (unsigned int)-1);
    }
}
