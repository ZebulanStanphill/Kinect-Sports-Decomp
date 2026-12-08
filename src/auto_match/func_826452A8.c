extern unsigned long __gregister_get(unsigned int reg);
extern unsigned __int64 __mftb();
extern void fn_82645110(int);
extern void fn_82646E80(void *);
extern int fn_82646F48(void *);

typedef struct Wait_826452A8 {
  int owner;
  int arg;
  int mark;
  int t0;
  int t1;
  int tb;
} Wait_826452A8;

typedef struct Ring_826452A8 {
  char pad0[0x2a90];
  unsigned int *tail;
  char pad1[8];
  unsigned int head;
  char pad2[0x3460 - 0x2aa0];
  unsigned int pending;
} Ring_826452A8;

static __forceinline int behind(Ring_826452A8 *p, unsigned int x)
{
  return (p->head - x) < (p->head - *p->tail);
}

void fn_826452A8(Ring_826452A8 *param_1, unsigned int param_2, int param_3, unsigned char param_4)
{
  Wait_826452A8 w;
  int r;
  int t;

  if (behind(param_1, param_2)) {
    if (param_4 == 0 && param_2 == param_1->head) {
      if (param_1->pending != 0) {
        return;
      }
      fn_82645110((int)param_1);
    }
    if (behind(param_1, param_2)) {
      t = *(int *)(*(int *)(__gregister_get(13) + 0x100) + 0x58);
      w.owner = (int)param_1;
      w.arg = param_3;
      w.mark = *param_1->tail;
      w.t0 = t;
      w.t1 = t;
      w.tb = (int)__mftb();
      if (behind(param_1, param_2)) {
        do {
          r = fn_82646F48(&w);
          if (r == 0) break;
        } while (behind(param_1, param_2));
      }
      fn_82646E80(&w);
    }
  }
}
