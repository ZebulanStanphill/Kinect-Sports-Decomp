struct Obj_82326D40 {
    void **vtbl;
    char body[0xc0];
};
struct Blk_82326D40 {
    void **vtbl;
    int uses;
    int weaks;
    int pad;
    Obj_82326D40 obj;
};
struct Out_82326D40 { Obj_82326D40 *ptr; Blk_82326D40 *blk; };

extern "C" {
extern void *lbl_821A8D8C[];
void fn_82230110(void *s, const char *c);
void fn_82230300(void *s, int a, int b);
void *fn_8265C9E0(unsigned int n);
}
struct Str_82326D40 {
    char b[0x20];
    Str_82326D40(const char *c) { fn_82230110(this, c); }
    ~Str_82326D40() { fn_82230300(this, 1, 0); }
};
extern "C" void fn_8232DEA0(void *self, int a, int b, int c, const Str_82326D40 &str, int x, int y, int z);

extern "C" Out_82326D40 *fn_82326D40(Out_82326D40 *out, int a, int b, int c, const char *s, int *x, int *y, int *z)
{
    Blk_82326D40 *mem = (Blk_82326D40 *)fn_8265C9E0(0xd8);
    Blk_82326D40 *p;
    if (mem != 0) {
        mem->uses = 1;
        mem->vtbl = lbl_821A8D8C;
        mem->weaks = 1;
        Obj_82326D40 *o = &mem->obj;
        o != 0 && (fn_8232DEA0(o, a, b, c, Str_82326D40(s), *x, *y, *z), true);
        p = mem;
    } else
        p = 0;
    out->blk = p;
    out->ptr = &p->obj;
    return out;
}
