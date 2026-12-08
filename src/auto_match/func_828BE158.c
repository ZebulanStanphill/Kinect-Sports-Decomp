typedef struct Obj_828BE158 Obj_828BE158;
struct Obj_828BE158 {
  struct {
    void (*f0)(Obj_828BE158 *, int);
    void (*f4)(Obj_828BE158 *);
    int pad[29];
    void (*f7c)(Obj_828BE158 *, void *);
  } *vt;
};
extern unsigned int fn_828BD8C8(void *, Obj_828BE158 *, int);
extern void fn_828BE070(Obj_828BE158 *, int);

void fn_828BE158(void *param_1, Obj_828BE158 *param_2, int param_3)
{
  if (param_3 == -1) {
    if (param_2 == 0) return;
  } else {
    unsigned int r;
    param_2->vt->f4(param_2);
    param_2->vt->f7c(param_2, param_1);
    r = fn_828BD8C8(param_1, param_2, param_3);
    if (r != 0 && r == 1) {
      fn_828BE070(param_2, param_3);
      return;
    }
  }
  param_2->vt->f0(param_2, 1);
}
