#include <vector>

struct Element_82376640 {
    Element_82376640();
    Element_82376640(const Element_82376640 &other);
    Element_82376640 &operator=(const Element_82376640 &other);
    ~Element_82376640();
    int data;
    void *rc;
};
typedef Element_82376640 T;
template <> void std::vector<T>::push_back(const T &);

struct Raw_822D4FA0 { int data; void *rc; };
struct Obj_822D4FA0 { char pad[0x30]; std::vector<T> v; };
struct Str_822D4FA0 { char b[0x20]; };
struct Par_822D4FA0 { Obj_822D4FA0 *p; void *rc; };

extern "C" {
void fn_822315A0(void *);
unsigned char fn_8223AAC0(void *);
void fn_8223B688(void *, void *);
void *fn_8265C9E0(unsigned int);
char *fn_822C7578(void *, void *);
void fn_82230218(void *, void *, int, unsigned int);
extern char lbl_821AD588[];
extern char lbl_821ADE58[];
extern char lbl_821AFA08[];
}

extern "C" void fn_822D4FA0(void *p1, Par_822D4FA0 *p2, int p3, int p4, int p5)
{
    unsigned int *o;
    unsigned int *vb;
    o = (unsigned int *)fn_8265C9E0(0x38);
    if (o != 0) {
        o[1] = 1;
        *o = (unsigned int)lbl_821AD588;
        o[2] = 1;
        vb = o + 3;
        if (vb != 0) {
            *vb = (unsigned int)lbl_821AFA08;
            fn_8223B688(vb + 1, p1);
            vb[8] = p4;
            vb[9] = p3;
            vb[10] = p5;
            *vb = (unsigned int)lbl_821ADE58;
        }
    } else {
        o = 0;
    }
    vb = o + 3;
    {
        void *s = fn_822C7578((char *)p2->p + 0x40, p1);
        fn_82230218(s, p1, 0, (unsigned int)-1);
    }
    {
        Raw_822D4FA0 e;
        e.data = 0;
        e.rc = 0;
        if (o != 0 && fn_8223AAC0(o) != 0) {
            e.data = (int)vb;
            e.rc = o;
        }
        p2->p->v.push_back(*(T *)&e);
        if (e.rc != 0) fn_822315A0(e.rc);
    }
    if (o != 0) fn_822315A0(o);
    if (p2->rc != 0) fn_822315A0(p2->rc);
}
