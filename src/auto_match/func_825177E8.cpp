extern "C" {
void fn_822315A0(void *);
unsigned char fn_8223AAC0(void *);
void fn_82240DB8(void *, int);
void fn_82240E68(void *, int, int);
void *fn_8265C9E0(int);
void fn_8288B300(void *, int);
extern char lbl_82196934[];
extern char lbl_821970F0[];
extern char lbl_821AD588[];
}
namespace v2 { extern "C" char lbl_821970F0[]; }

struct O_825177E8 { void *vt; };
struct Rc_825177E8 {
  void *vt; int uses; int weak; O_825177E8 obj;
};
struct SP_825177E8 { void *px; void *rep; };

extern "C" SP_825177E8 *fn_825177E8(SP_825177E8 *out)
{
  Rc_825177E8 *r;
  O_825177E8 *o;
  unsigned *s;
  r = (Rc_825177E8 *)fn_8265C9E0(0x98);
  if (r != 0) {
    r->uses = 1;
    r->vt = lbl_821AD588;
    r->weak = 1;
    o = &r->obj;
    if (o != 0) {
      fn_8288B300(o, 1);
      o->vt = lbl_82196934;
      s = (unsigned *)((char *)o + 0x34);
      fn_82240DB8(s, 1);
      s[2] = 8;
      s[0] = (unsigned)lbl_821970F0;
      fn_82240E68(s + 1, 0, 0);
      s[0] = (unsigned)v2::lbl_821970F0;
    }
  } else {
    r = 0;
  }
  o = &r->obj;
  out->px = 0;
  out->rep = 0;
  if (r != 0) {
    if (fn_8223AAC0(r) != 0) {
      if (out->rep != 0) fn_822315A0(out->rep);
      out->rep = r;
      out->px = o;
    }
    fn_822315A0(r);
  }
  return out;
}
