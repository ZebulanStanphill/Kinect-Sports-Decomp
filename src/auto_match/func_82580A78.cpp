struct String_82580A78;
extern "C" void fn_8256D3A8(String_82580A78 *self, const void *src);
extern "C" void fn_8256D798(String_82580A78 *self, bool built, unsigned int newsize);

struct String_82580A78 {
  int words[13];
  __forceinline String_82580A78(const void *src) { fn_8256D3A8(this, src); }
  __forceinline ~String_82580A78() { fn_8256D798(this, true, 0); }
};

struct AllocTag_82580A78 { int words[6]; };

struct Heap_82580A78;
struct HeapVtbl_82580A78 {
  void *slots[3];
  void *(*Alloc)(Heap_82580A78 *self, unsigned int size, void *tag);
};
struct Heap_82580A78 { HeapVtbl_82580A78 *vt; };

struct Handle_82580A78;

extern "C" Heap_82580A78 *lbl_83156AA0;
extern "C" void *lbl_8326B7C8;
extern "C" void *fn_82811400(AllocTag_82580A78 *tag, int kind);
extern "C" void *fn_827D9FB0(void *mem, const String_82580A78 &name, const int &a, const int &b,
                             const int &c, const int &d, const int &e);
extern "C" Handle_82580A78 *fn_827DC748(void *mgr, void *obj);
extern "C" int fn_827DB6D0(void *mgr, Handle_82580A78 *h, int a, int b, int c, int d);
extern "C" void *fn_827D9EA8(Handle_82580A78 *h);
extern "C" int fn_827DBA00(void *mgr, Handle_82580A78 *h, void *p, int a, int b, int c, int d,
                           int e, int f, int g, int h2, int i);
extern "C" int fn_827DBD80(void *mgr, Handle_82580A78 *h, int a, int b, int c, int d);
extern "C" void *fn_82599418(void);
extern "C" String_82580A78 fn_827DA090(Handle_82580A78 *h);
extern "C" int fn_825D61E0(int status);

extern "C" int fn_82580A78(Handle_82580A78 **out, const void *name, int a3, int a4, int a5, int a6)
{
  AllocTag_82580A78 tag;
  void *mem = lbl_83156AA0->vt->Alloc(lbl_83156AA0, 0x68, fn_82811400(&tag, 4));
  void *obj = mem ? fn_827D9FB0(mem, String_82580A78(name), 0, 0, -1, 0, 0) : 0;
  Handle_82580A78 *h = fn_827DC748(lbl_8326B7C8, obj);
  void *mgr = lbl_8326B7C8;
  int status;
  *out = h;
  status = fn_827DB6D0(mgr, h, 0, 0, a6, 0);
  if (status == 0) {
    status = fn_827DBA00(lbl_8326B7C8, h, fn_827D9EA8(h), 0, 0, 0, a3, a4, 0, a5, a6, 0);
    if (status == 0) {
      status = fn_827DBD80(lbl_8326B7C8, h, 0, 0, a6, 0);
    }
  }
  fn_82599418();
  String_82580A78 desc = fn_827DA090(h);
  return fn_825D61E0(status);
}
