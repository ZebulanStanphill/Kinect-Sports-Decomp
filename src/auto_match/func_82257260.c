typedef struct SubA_82257260 { void *vt; int p4; int p8; unsigned char pc; } SubA_82257260;
typedef struct SubB_82257260 { void *vt; int p4; int p8; int pc; int p10; } SubB_82257260;
typedef struct Obj_82257260 {
  void *vt; char pad0[0x34 - 4];
  SubA_82257260 a; char pad1[0x8c - 0x34 - sizeof(SubA_82257260)];
  SubB_82257260 b1; char pad2[0xe4 - 0x8c - sizeof(SubB_82257260)];
  SubB_82257260 b2; char pad3[0x13c - 0xe4 - sizeof(SubB_82257260)];
  SubA_82257260 c; char pad4[0x194 - 0x13c - sizeof(SubA_82257260)];
  SubA_82257260 d; char pad5[0x1ec - 0x194 - sizeof(SubA_82257260)];
  char e[1];
} Obj_82257260;
extern void fn_8288B300(void *, int);
extern void fn_82240DB8(void *, int);
extern void fn_8223B930(void *);
extern char lbl_821970C0[], lbl_82198278[], lbl_82198298[];
Obj_82257260 *fn_82257260(Obj_82257260 *p)
{
  fn_8288B300(p, 1);
  p->vt = lbl_82198298;
  fn_82240DB8(&p->a, 2);
  p->a.p8 = 0;
  p->a.pc = 0;
  p->a.vt = lbl_821970C0;
  fn_82240DB8(&p->b1, 1);
  p->b1.pc = 0;
  p->b1.p8 = 7;
  p->b1.p10 = 4;
  p->b1.vt = lbl_82198278;
  fn_82240DB8(&p->b2, 1);
  p->b2.p10 = 4;
  p->b2.pc = 0;
  p->b2.p8 = 7;
  p->b2.vt = lbl_82198278;
  fn_82240DB8(&p->c, 2);
  p->c.pc = 0;
  p->c.p8 = 0;
  p->c.vt = lbl_821970C0;
  fn_82240DB8(&p->d, 2);
  p->d.pc = 0;
  p->d.p8 = 0;
  p->d.vt = lbl_821970C0;
  fn_8223B930(p->e);
  return p;
}
