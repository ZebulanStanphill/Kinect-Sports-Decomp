typedef struct Ctx_82CED488 { char pad[0x10]; unsigned f10; } Ctx_82CED488;
extern Ctx_82CED488 *fn_82CE5410(void);
extern void fn_82CE5338(unsigned, unsigned);
extern int fn_82CED330(unsigned);
extern unsigned lbl_8323B430;
unsigned *fn_82CED488(unsigned *out, unsigned p)
{
  unsigned v;
  v = lbl_8323B430;
  *out = v;
  if ((v & 0xfffffffe) != p) {
    if ((v & 1) == 1) {
      fn_82CE5338(fn_82CE5410()->f10, lbl_8323B430 - 1);
    }
    v = lbl_8323B430;
    if (p != 0) {
      v = fn_82CED330(p) + 1;
    }
    *out = v;
  }
  return out;
}
