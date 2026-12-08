typedef struct Bits_82478C88 { char pad[8]; unsigned char flags; } Bits_82478C88;
typedef struct Mid_82478C88 { char pad[8]; Bits_82478C88 *p; } Mid_82478C88;
typedef struct G_82478C88 { char pad[0xf0]; Mid_82478C88 *b; } G_82478C88;
typedef struct Obj_82478C88 {
  char pad0[8];
  int state;
  char pad1[4];
  char sub[0x190];
  int f1a0;
  char pad2[8];
  unsigned f1ac;
  int f1b0;
  struct { char pad[0x8c8]; int h; } *f1b4;
} Obj_82478C88;
extern float lbl_82191558[];
extern G_82478C88 *lbl_83265988;
extern int lbl_832766EC;
extern void fn_82292BC0(int, int, int);
extern void fn_82292C30(int);
extern void fn_82292D50(int);
extern void fn_82476988(void *);
extern void fn_82536590(int *, int);
extern void fn_8254B438(int);
extern void fn_8255B1E0(int, int *, int, int, int, int, int, int, int, float);
extern int fn_828647D8(void);
extern void fn_82864898(void *);
extern void fn_82864988(void *, const char *);

void fn_82478C88(Obj_82478C88 *o)
{
  char a[0x30];
  int r;

  fn_82476988(o->sub);
  o->f1a0 = 0;
  fn_82292BC0(0, 0, 0);
  fn_82292C30(0);
  fn_82292D50(1);
  fn_8254B438(o->f1b4->h);
  if (o->state == 3) {
    fn_82864988(a, "Play_speech_frontend_host_press_start");
    r = fn_828647D8();
    fn_82864898(a);
    fn_82536590(&r, 0);
    if (o->f1ac != 0) {
      fn_8255B1E0(o->f1b0, &o->f1ac, 1, 0, 0, 0, 1, 1, 1, lbl_82191558[3]);
      lbl_83265988->b->p->flags = lbl_83265988->b->p->flags | 0x40;
    }
  }
  lbl_832766EC = 0;
}
