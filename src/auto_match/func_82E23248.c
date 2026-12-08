extern void fn_82A1E650(void *, int);
extern void fn_82A1E658(void *);
extern void SetEvent(int);
extern void fn_82E22FC0(void *);
extern void fn_8306C308(void);
extern int fn_8306C348(void *, __int64 *, int, int, int, int);
extern __declspec(noreturn) void fn_8306C3B8(int);
extern void *fn_8306C3E0(int, int, int);

typedef struct { char pad[0x1f8]; int m1f8; char pad2[4]; int m200; } Obj_82E23248;

void fn_82E23248(Obj_82E23248 *param_1)
{
  void *h;
  __int64 t;

  t = -100000;
  h = fn_8306C3E0(0, 0, 0);
  if (h == 0) {
    fn_8306C3B8(1);
  }
  if (fn_8306C348(h, &t, 10, 0, 0, 0) == 0) {
    fn_8306C3B8(1);
  }
  SetEvent(param_1->m200);
  while (param_1->m1f8 == 0) {
    fn_82A1E650(h, -1);
    fn_82E22FC0(param_1);
  }
  fn_8306C308();
  fn_82A1E658(h);
  fn_8306C3B8(0);
}
