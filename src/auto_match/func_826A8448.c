typedef struct Str_826A8448 { int a; int b; int rc; } Str_826A8448;
typedef struct Val_826A8448 { unsigned char tag; Str_826A8448 *ref; int pad[2]; } Val_826A8448;
typedef struct Sub_826A8448 { char pad[0x11c]; int k11c; int k120; } Sub_826A8448;
typedef struct Flags_826A8448 { char pad[0xb00]; unsigned int f; } Flags_826A8448;
typedef struct ObjVt_826A8448 { void *s[16]; Flags_826A8448 *(*getFlags)(void *); } ObjVt_826A8448;
typedef struct ObjP_826A8448 { ObjVt_826A8448 *vt; } ObjP_826A8448;
typedef struct Obj_826A8448 { char pad[0x74]; ObjP_826A8448 *p74; Sub_826A8448 *p78; } Obj_826A8448;
typedef struct Own_826A8448 { char pad0[0x254]; char s254[0x50]; unsigned char b2a4; } Own_826A8448;
struct Self_826A8448;
typedef struct SelfVt_826A8448 { void *s[6]; void (*f18)(struct Self_826A8448 *, void *, Str_826A8448 **); } SelfVt_826A8448;
typedef struct Self_826A8448 { SelfVt_826A8448 *vt; char pad[0x20 - 4]; Own_826A8448 *own; } Self_826A8448;

extern void fn_82681728();
extern unsigned char fn_82695608();
extern void fn_82696330();
extern void fn_826944C8();
extern void fn_826A79D8();
extern int fn_826C1BA0();
extern int fn_826C1FF8();

int fn_826A8448(Self_826A8448 *self, Obj_826A8448 *obj, unsigned int *key, void *p4, void *p5)
{
  void *sub = (char *)obj + 0x78;
  if (*key == obj->p78->k11c) {
    unsigned char c;
    Str_826A8448 *ref;
    Str_826A8448 *ref2;
    Val_826A8448 v;
    Val_826A8448 v2;
    int r;
    c = fn_82695608(p4);
    self->own->b2a4 = (c == 0) + 1;
    if (self->own->b2a4 == 1) {
      Str_826A8448 *s;
      fn_82681728(&ref, self->own->s254, "3.1.84");
      v.tag = 5;
      s = ref;
      v.ref = s;
      s->rc = s->rc + 1;
      fn_826A79D8(self, sub, "gfxVersion", &v);
      fn_82696330(&v);
      if (--s->rc == 0) {
        fn_826944C8(s);
      }
    } else {
      fn_82681728(&ref2, self->own->s254, "gfxVersion");
      self->vt->f18(self, sub, &ref2);
      if (--ref2->rc == 0) {
        fn_826944C8(ref2);
      }
    }
    v2.tag = 10;
    r = fn_826C1BA0(self, obj, key, &v2, p5);
    fn_82696330(&v2);
    return r;
  } else {
    if (self->own->b2a4 == 1 && *key == obj->p78->k120) {
      Flags_826A8448 *fl = obj->p74->vt->getFlags(obj->p74);
      if (fl != 0) {
        unsigned char b = fn_82695608(p4, obj);
        if (b != 0) {
          fl->f = fl->f | 0x800;
        } else {
          fl->f = fl->f & 0xfffff7ff;
        }
      }
    }
    return fn_826C1FF8(self, sub, key, p4, p5);
  }
}
