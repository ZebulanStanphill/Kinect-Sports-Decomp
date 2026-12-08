extern int fn_82A1E650();
extern int fn_82A1E658();
extern int SetEvent();
extern int fn_82BD5520();
extern int fn_8306C308();
extern int fn_8306C348();
__declspec(noreturn) extern void fn_8306C3B8(int);
extern int fn_8306C3E0();
typedef struct { char pad[0x10c]; unsigned state; unsigned h; } Obj_82BD5D48;
void fn_82BD5D48(Obj_82BD5D48 *o)
{
  __int64 timeout;
  void *t;
  timeout = -100000;
  t = (void *)fn_8306C3E0(0, 0, 0);
  if (t == 0) {
    fn_8306C3B8(1);
  }
  if (fn_8306C348(t, &timeout, 10, 0, 0, 0) == 0) {
    fn_8306C3B8(1);
  }
  SetEvent(o->h);
  while (o->state != 3) {
    fn_82A1E650(t, -1);
    fn_82BD5520(o);
  }
  fn_8306C308();
  fn_82A1E658(t);
  fn_8306C3B8(0);
}
