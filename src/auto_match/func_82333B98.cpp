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

struct String_82333B98 { char b[0x20]; };
struct SP_82333B98 { char *p; char *rc; };
struct Obj_82333B98 { char pad[0x30]; std::vector<T> v; };
struct Mgr_82333B98 { char pad[0x80]; int f80; };

extern "C" {
String_82333B98 *fn_822C7578(void *, void *);
void fn_82230218(String_82333B98 *, void *, int, unsigned int);
void fn_82230300(void *, int, int);
void fn_822C8B40(void *, SP_82333B98 *);
void fn_82333AB0(void *, void *, void *, int);
void *fn_8265C9E0(unsigned int);
void fn_822FB670(void *, void *, int, int, void *, int);
extern char lbl_821AD588[];
}

extern "C" void fn_82333B98(Mgr_82333B98 *mgr, void *p2, void *p3, SP_82333B98 *p4, SP_82333B98 *p5, SP_82333B98 *p6,
                            void *p7, void *p8, SP_82333B98 *p10, int p11)
{
    int f80 = mgr->f80;
    int *mem = (int *)fn_8265C9E0(0x88);
    int *r;
    if (mem != 0) {
        mem[1] = 1;
        mem[0] = (int)lbl_821AD588;
        mem[2] = 1;
        if (mem + 3 != 0) {
            fn_822FB670(mem + 3, p2, p11, f80, p2, 0);
        }
        r = mem;
    } else {
        r = 0;
    }
    SP_82333B98 sp;
    char *ob = (char *)(r + 3);
    sp.rc = (char *)r;
    sp.p = ob;
    {
        String_82333B98 *s = fn_822C7578(p4->p + 0x40, p2);
        fn_82230218(s, p2, 0, (unsigned int)-1);
    }
    {
        String_82333B98 *s = fn_822C7578(p5->p + 0x40, p2);
        fn_82230218(s, p2, 0, (unsigned int)-1);
    }
    {
        String_82333B98 *s = fn_822C7578(p6->p + 0x40, p2);
        fn_82230218(s, p2, 0, (unsigned int)-1);
    }
    {
        String_82333B98 *s = fn_822C7578(ob + 0x40, p10->p + 4);
        fn_82230218(s, p3, 0, (unsigned int)-1);
    }
    {
        Obj_82333B98 *o = (Obj_82333B98 *)ob;
        char store[8];
        T *e = fn_82365BD8((T *)store, p10);
        o->v.push_back(*e);
        if (e->rc != 0) fn_822315A0(e->rc);
    }
    {
        char store[8];
        fn_82333AB0(p7, p8, fn_82365BD8((T *)store, &sp), 1);
    }
    fn_822C8B40(mgr, &sp);
    if (sp.rc != 0) fn_822315A0(sp.rc);
    fn_82230300(p2, 1, 0);
    fn_82230300(p3, 1, 0);
    if (p4->rc != 0) fn_822315A0(p4->rc);
    if (p5->rc != 0) fn_822315A0(p5->rc);
    if (p6->rc != 0) fn_822315A0(p6->rc);
    if (p10->rc != 0) fn_822315A0(p10->rc);
}
