#include "stdext/xmemory.h"
#define AT(T,p,o) (*(T*)((char*)(p)+(o)))
struct Triple { int v[3]; };
struct Entry { int kind; Triple v; };
struct Vec { Entry *first,*last,*end; int pad;};
struct Callable { virtual void del(bool); virtual void x1(); virtual void x2(); virtual void destroy(bool); };
struct Function { char buf[16]; Callable *impl; };
struct PM { void (*fn)(); int off; };
struct Binder { PM method; void *self; char pad[12]; };
struct Box { void *vt; int pad; Binder b; };
extern "C" {
char *fn_8242E688(void *, int);
unsigned char fn_8288B760(void *);
void fn_8243D5E8(int *, void *, const char *);
void fn_823390A0(Vec *, const Entry *);
void fn_82339098();
void *fn_82510100(void *, void *, Function *, Vec *);
void fn_825113E0(void *, int, void *);
void fn_8265CA20(void *);
extern char lbl_821B0CCC[];
}
static int available(char *p)
{
    return AT(void *, p, 0x168) ? fn_8288B760(AT(void *, p, 0x168)) : AT(int, p, 0x16c);
}
extern "C" void fn_82336C10(char *self)
{
    int t0, t1, t2;
    int s0, s1, s2;
    int g0, g1;
    unsigned active = 0;
    int neighbor = 0;
    char *h = AT(char *, self, 0x1a0);
    char *v = fn_8242E688(AT(void *, h, 0xc), AT(unsigned char, h, 0x44) - 1);
    if (v && AT(int, v, 0x24) && available(v)) neighbor = true;
    h = AT(char *, self, 0x1a0);
    v = fn_8242E688(AT(void *, h, 0xc), AT(unsigned char, h, 0x44) + 1);
    if (v && AT(int, v, 0x24) && available(v)) neighbor = true;
    Vec entries; entries.first = 0; entries.last = 0; entries.end = 0;
    if (AT(int, self, 0x24) == 0 && !neighbor) {
        {Entry a; a.kind = 2; for (int i = 0; i < 3; i++) a.v.v[i] = 0; a.v.v[0] = 0; a.v.v[1] = 0; a.v.v[2] = 0; fn_823390A0(&entries, &a);}
        {Entry b; b.kind = 7; for (int i = 0; i < 3; i++) b.v.v[i] = 0; b.v.v[0] = 0; b.v.v[1] = 0; b.v.v[2] = 0; fn_823390A0(&entries, &b);}
        {Entry c; c.kind = 1; for (int i = 0; i < 3; i++) c.v.v[i] = 0; c.v.v[0] = 0; c.v.v[1] = 0; c.v.v[2] = 0; fn_823390A0(&entries, &c);}
    } else {
        void *lib = AT(char *, AT(void *, AT(void *, self, 0x1a0), 0xc), 0x174) + 8;
        int g2;
        fn_8243D5E8(&t0, lib, "footstep_track_tiptoe"); fn_8243D5E8(&t1, lib, "footstep_track_walk"); fn_8243D5E8(&t2, lib, "footstep_track_run");
        fn_8243D5E8(&g0, lib, "footstep_grass_tiptoe"); fn_8243D5E8(&g1, lib, "footstep_grass_walk"); fn_8243D5E8(&g2, lib, "footstep_grass_run");
        fn_8243D5E8(&s0, lib, "footstep_sand_tiptoe"); fn_8243D5E8(&s1, lib, "footstep_sand_walk"); fn_8243D5E8(&s2, lib, "footstep_sand_run");
        {Entry a; a.kind = 2; for (int i = 0; i < 3; i++) a.v.v[i] = 0; a.v.v[0] = t0; a.v.v[1] = t1; a.v.v[2] = t2; fn_823390A0(&entries, &a);}
        {Entry b; b.kind = 7; for (int i = 0; i < 3; i++) b.v.v[i] = 0; b.v.v[0] = s0; b.v.v[1] = s1; b.v.v[2] = s2; fn_823390A0(&entries, &b);}
        {Entry c; c.kind = 1; for (int i = 0; i < 3; i++) c.v.v[i] = 0; c.v.v[0] = g0; c.v.v[1] = g1; c.v.v[2] = g2; fn_823390A0(&entries, &c);}
    }
    void *mem = fn_8265C9E0(0x30);
    Callable *result;
    Function f;
    if (mem) {
        PM pm = { fn_82339098, 0 };
        Binder b;
        b.method = pm;
        b.self = self;
        Box *box = std::_Allocate(1, (Box *)0);
        box->vt = lbl_821B0CCC;
        box->b = b;
        f.impl = (Callable *)box;
        active = 1;
        result = (Callable *)fn_82510100(mem, AT(void *, self, 0x14), &f, &entries);
    } else result = 0;
    h = AT(char *, self, 0x1a0);
    if (result != AT(Callable *, h, 0x198)) {
        if (AT(Callable *, h, 0x198)) AT(Callable *, h, 0x198)->del(true);
        AT(Callable *, h, 0x198) = result;
    }
    if ((active & 1) && f.impl) { f.impl->destroy(f.impl != (Callable *)&f); f.impl = 0; }
    fn_825113E0(AT(char *, self, 0x118) + 0x14, 6, AT(void *, AT(void *, self, 0x1a0), 0x198));
    if (entries.first) fn_8265CA20(entries.first);
}
