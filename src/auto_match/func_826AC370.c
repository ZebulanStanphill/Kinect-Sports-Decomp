typedef struct Obj_826AC370 {
  int pad0;
  int pad4;
  unsigned int refs;
} Obj_826AC370;

typedef struct Holder_826AC370 {
  Obj_826AC370 *first;
  Obj_826AC370 *second;
  unsigned char flags;
  unsigned char pad[3];
  int extra[2];
} Holder_826AC370;

extern void *fn_8267B890(int a, int size, int c);
extern void fn_826824B0(Obj_826AC370 *p);
extern int fn_826957D0(int self, int idx);
extern void fn_826959C8(unsigned char *p);
extern void fn_826964E0(int a, Holder_826AC370 *h);
extern unsigned int fn_82697700(int a, int b);
extern Obj_826AC370 *fn_826C35B8(void *mem, int base, void *fn);
extern void fn_826A7B88(void);

void fn_826AC370(int param_1) {
  unsigned char *buf;
  unsigned int a;
  unsigned int b;
  int ctx;
  void *mem;
  Obj_826AC370 *p;
  Holder_826AC370 h;

  buf = *(unsigned char **)(param_1 + 4);
  fn_826959C8(buf);
  *buf = 0;
  if (*(int *)(param_1 + 0x1c) >= 2) {
    ctx = *(int *)(param_1 + 0x18);
    a = fn_82697700(fn_826957D0(param_1, 0), ctx);
    ctx = *(int *)(param_1 + 0x18);
    b = fn_82697700(fn_826957D0(param_1, 1), ctx);
    if (a == 800 && b == 2) {
      mem = fn_8267B890(
          *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288), 0x34, 0);
      if (mem != 0) {
        p = fn_826C35B8(mem, *(int *)(param_1 + 0x18) + 0x78,
                        (void *)fn_826A7B88);
      } else {
        p = 0;
      }
      h.first = p;
      h.flags = 0;
      if (p != 0) {
        p->refs = (p->refs + 1) & 0x8fffffff;
      }
      h.second = 0;
      fn_826964E0(*(int *)(param_1 + 4), &h);
      if ((h.flags & 2) == 0 && h.first != 0) {
        fn_826824B0(h.first);
      }
      h.first = 0;
      if ((h.flags & 1) == 0 && h.second != 0) {
        fn_826824B0(h.second);
      }
      h.second = 0;
      if (p != 0) {
        fn_826824B0(p);
      }
    }
  }
}
