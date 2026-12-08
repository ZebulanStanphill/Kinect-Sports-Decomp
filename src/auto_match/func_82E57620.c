unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
struct Data_82E57620 { unsigned int a; unsigned short b,c; unsigned __int64 d; };
extern int fn_82EE5F60(void *, void *, unsigned int);
extern void fn_82EE5E28(void *, unsigned int);
void fn_82E57620(struct Data_82E57620 *out, void *stream) {
 struct Data_82E57620 v;
 if (fn_82EE5F60(stream, &v, 16) >= 0) {
  out->b = _byteswap_ushort(v.b);
  out->a = _byteswap_ulong(v.a);
  out->c = _byteswap_ushort(v.c);
  out->d = v.d;
  fn_82EE5E28(stream, 16);
 }
}
