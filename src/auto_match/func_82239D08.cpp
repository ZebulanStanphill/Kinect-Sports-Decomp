extern "C" {
void fn_822315A0(void *);
void fn_8223A0D0(void *);
void fn_8223A4D8(void *, void *);
unsigned char fn_8223AAC0(void *);
void fn_822C5B18(void *, void *);
void fn_82365BD8(void *, void *);
extern char lbl_82196BE0[];
extern char lbl_82196BE8[];
extern char lbl_82196BF8[];
extern char lbl_82196C08[];
extern char lbl_82196C18[];
extern char lbl_82196C28[];
extern char lbl_82196C58[];
}
namespace v1 { extern "C" char lbl_82196C58[]; }
namespace v2 { extern "C" char lbl_82196BE8[]; }
namespace v3 { extern "C" char lbl_82196BE8[]; }
namespace v4 { extern "C" char lbl_82196C58[]; }
namespace v5 { extern "C" char lbl_82196BF8[]; }
namespace v6 { extern "C" char lbl_82196BF8[]; }
namespace v7 { extern "C" char lbl_82196C58[]; }
namespace v8 { extern "C" char lbl_82196C08[]; }
namespace v9 { extern "C" char lbl_82196C58[]; }
namespace v10 { extern "C" char lbl_82196C18[]; }
namespace v11 { extern "C" char lbl_82196C18[]; }
namespace v12 { extern "C" char lbl_82196C58[]; }
namespace v13 { extern "C" char lbl_82196C28[]; }
namespace v14 { extern "C" char lbl_82196C28[]; }
namespace v_last { extern "C" char lbl_82196C08[]; }
#define VT(K, v) (*(void **)((char *)p + (K)) = (void *)(v))
extern "C" void *fn_82239D08(void *p, char *q)
{
  char *d, *s;
  unsigned char c;
  fn_8223A0D0(p);
  *(void **)p = (void *)lbl_82196BE0;
  s = (char *)q + 0x28; d = (char *)p + 0x28;
  fn_8223A4D8(d, s);
  VT(0x28, v1::lbl_82196C58);
  fn_822C5B18(d + 0x38, s + 0x38);
  fn_822C5B18(d + 0x50, s + 0x50);
  VT(0x28, v2::lbl_82196BE8);
  fn_82365BD8(d + 0x68, s + 0x68);
  fn_82365BD8(d + 0x70, s + 0x70);
  fn_82365BD8(d + 0x78, s + 0x78);
  fn_82365BD8(d + 0x80, s + 0x80);
  fn_82365BD8(d + 0x88, s + 0x88);
  fn_82365BD8(d + 0x90, s + 0x90);
  VT(0x28, v3::lbl_82196BE8);
  s = (char *)q + 0xc0; d = (char *)p + 0xc0;
  fn_8223A4D8(d, s);
  VT(0xc0, v4::lbl_82196C58);
  fn_822C5B18(d + 0x38, s + 0x38);
  fn_822C5B18(d + 0x50, s + 0x50);
  VT(0xc0, v5::lbl_82196BF8);
  fn_82365BD8(d + 0x68, s + 0x68);
  fn_82365BD8(d + 0x70, s + 0x70);
  fn_82365BD8(d + 0x78, s + 0x78);
  fn_82365BD8(d + 0x80, s + 0x80);
  fn_82365BD8(d + 0x88, s + 0x88);
  fn_82365BD8(d + 0x90, s + 0x90);
  fn_82365BD8(d + 0x98, s + 0x98);
  fn_82365BD8(d + 0xa0, s + 0xa0);
  VT(0xc0, v6::lbl_82196BF8);
  s = (char *)q + 0x168; d = (char *)p + 0x168;
  fn_8223A4D8(d, s);
  VT(0x168, v7::lbl_82196C58);
  fn_822C5B18(d + 0x38, s + 0x38);
  fn_822C5B18(d + 0x50, s + 0x50);
  VT(0x168, v8::lbl_82196C08);
  *(unsigned *)((char *)p + 0x1d0) = 0;
  *(unsigned *)((char *)p + 0x1d4) = 0;
  {
    unsigned a = *(unsigned *)(q + 0x1d4);
    unsigned b = *(unsigned *)(q + 0x1d0);
    unsigned *e = (unsigned *)(d + 0x68);
    if (a != 0 && (c = fn_8223AAC0((void *)a)) != 0) {
      if (e[1] != 0) fn_822315A0((void *)e[1]);
      e[1] = a;
      e[0] = b;
    }
  }
  *(void **)d = (void *)v_last::lbl_82196C08;
  s = (char *)q + 0x1d8; d = (char *)p + 0x1d8;
  fn_8223A4D8(d, s);
  VT(0x1d8, v9::lbl_82196C58);
  fn_822C5B18(d + 0x38, s + 0x38);
  fn_822C5B18(d + 0x50, s + 0x50);
  VT(0x1d8, v10::lbl_82196C18);
  fn_82365BD8(d + 0x68, s + 0x68);
  fn_82365BD8(d + 0x70, s + 0x70);
  fn_82365BD8(d + 0x78, s + 0x78);
  fn_82365BD8(d + 0x80, s + 0x80);
  fn_82365BD8(d + 0x88, s + 0x88);
  VT(0x1d8, v11::lbl_82196C18);
  s = (char *)q + 0x268; d = (char *)p + 0x268;
  fn_8223A4D8(d, s);
  VT(0x268, v12::lbl_82196C58);
  fn_822C5B18(d + 0x38, s + 0x38);
  fn_822C5B18(d + 0x50, s + 0x50);
  VT(0x268, v13::lbl_82196C28);
  fn_82365BD8(d + 0x68, s + 0x68);
  fn_82365BD8(d + 0x70, s + 0x70);
  fn_82365BD8(d + 0x78, s + 0x78);
  fn_82365BD8(d + 0x80, s + 0x80);
  fn_82365BD8(d + 0x88, s + 0x88);
  fn_82365BD8(d + 0x90, s + 0x90);
  fn_82365BD8(d + 0x98, s + 0x98);
  fn_82365BD8(d + 0xa0, s + 0xa0);
  fn_82365BD8(d + 0xa8, s + 0xa8);
  VT(0x268, v14::lbl_82196C28);
  return p;
}
