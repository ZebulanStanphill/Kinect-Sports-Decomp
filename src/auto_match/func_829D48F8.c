typedef struct Obj Obj;
typedef struct { void *s[6]; void (*f)(Obj *o, unsigned __int64 a, unsigned __int64 b, unsigned __int64 c, unsigned __int64 d, unsigned __int64 e, unsigned __int64 f2, unsigned __int64 g); } Vt;
struct Obj { Vt *vt; };
extern Obj *lbl_83217A00;

void fn_829D48F8(unsigned __int64 a, unsigned __int64 b, unsigned __int64 c, unsigned __int64 d, unsigned __int64 e, unsigned __int64 f, unsigned __int64 g)
{
    if (lbl_83217A00 != 0) {
        lbl_83217A00->vt->f(lbl_83217A00, a, b, c, d, e, f, g);
    }
}
