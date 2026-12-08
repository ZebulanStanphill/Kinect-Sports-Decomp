extern "C" int fn_82A1BB18();
extern "C" int fn_82A3F6F0(void *);
extern "C" int fn_82A40018(void *);
extern "C" int fn_82A40368(void *);
extern "C" int fn_82A403F0(void *);
extern "C" int fn_82A406A0(void *, int);
extern "C" int fn_82A40AD8(void *);
extern "C" int fn_82A40BA8(void *);
extern "C" int fn_82A411B8(void *);
extern "C" int fn_82A412D8(void *);
extern "C" int fn_82A41DA0(void *);
extern "C" int fn_82A41FD0(void *);
extern "C" int fn_82A47B28(void *, void *);
extern "C" int fn_82A4F4E0(void *);
extern "C" int fn_82BFE128(unsigned int, unsigned int);
extern "C" unsigned int lbl_82089688;
extern "C" unsigned int lbl_820896E8;
extern "C" unsigned int lbl_820896F8;
extern "C" unsigned int lbl_82089708;

class Host_82A42260 {
public:
    virtual void s0(); virtual void s1();
    virtual void f8();
    virtual void s3(); virtual void s4();
    virtual void f14();
};
class Sub_82A42260 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void *f4c(int);
    virtual void f50();
};
struct Item_82A42260 { int pad0; Sub_82A42260 sub; char pad1[0x30 - 8]; unsigned int f30; char pad2[8]; unsigned int f3c; };
struct Node_82A42260 { Item_82A42260 *val; Node_82A42260 *next; };


extern "C" void fn_82A42260(unsigned int *param_1)
{
  Item_82A42260 *iVar1;
  Item_82A42260 *iVar2;
  Node_82A42260 *piVar3;
  Host_82A42260 *piVar4;

  *param_1 = (unsigned int)&lbl_82089708;
  param_1[1] = (unsigned int)&lbl_820896F8;
  piVar4 = (Host_82A42260 *)(param_1 + 0xb);
  param_1[2] = (unsigned int)&lbl_820896E8;
  piVar4->f8();
  fn_82A1BB18();
  if (param_1[0x2c] != 0) {
    fn_82A406A0(param_1, 1);
    if (param_1[0x27] != 0) {
      fn_82A4F4E0((void *)param_1[0x27]);
      param_1[0x27] = 0;
    }
    if (param_1[100] != 0) {
      while ((iVar1 = (Item_82A42260 *)fn_82A40AD8(param_1 + 0x2f)) != 0) {
        if ((iVar1->f3c & 0x10) != 0) {
          for (piVar3 = (Node_82A42260 *)param_1[0x80]; piVar3 != 0; piVar3 = piVar3->next) {
            if (piVar3->val == iVar1) goto L1;
          }
          piVar3 = 0;
L1:
          fn_82A47B28(param_1 + 0x7a, piVar3);
        }
        { Sub_82A42260 *sp = &iVar1->sub; sp->f50(); fn_82A4F4E0(sp->f4c(0)); }
      }
    }
    while ((iVar1 = (Item_82A42260 *)fn_82A40BA8(param_1 + 0x70)) != 0) {
      fn_82BFE128(param_1[0xfa8], *(unsigned int *)((char *)iVar1 + 0x2c));
      fn_82BFE128(param_1[0xfa8], iVar1->f30);
      while ((iVar2 = (Item_82A42260 *)fn_82A40BA8((char *)iVar1 + 4)) != 0) {
        { Sub_82A42260 *sp = &iVar2->sub; sp->f50(); fn_82A4F4E0(sp->f4c(0)); }
      }
      fn_82A411B8((char *)iVar1 + 4);
      fn_82A4F4E0(iVar1);
    }
    if (param_1[0x6e] != 0) {
      while ((iVar1 = (Item_82A42260 *)fn_82A40BA8(param_1 + 0x66)) != 0) {
        { Sub_82A42260 *sp = &iVar1->sub; sp->f50(); fn_82A4F4E0(sp->f4c(0)); }
      }
    }
    fn_82A403F0(param_1);
    fn_82A40368(param_1);
  }
  *param_1 = 0;
  piVar4->f14();
  fn_82A41FD0(param_1 + 0xfaa);
  fn_82A3F6F0(param_1 + 0xfa8);
  fn_82A41DA0(param_1 + 0x94);
  fn_82A411B8(param_1 + 0x86);
  fn_82A411B8(param_1 + 0x7a);
  fn_82A411B8(param_1 + 0x70);
  fn_82A411B8(param_1 + 0x66);
  fn_82A412D8(param_1 + 0x2f);
  fn_82A40018(param_1 + 0x1d);
  fn_82A40018(param_1 + 0x14);
  fn_82A40018(piVar4);
  param_1[2] = (unsigned int)&lbl_82089688;
}
