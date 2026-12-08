typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Stk_826B53D0 { unsigned cur; unsigned lo; unsigned hi; } Stk_826B53D0;
typedef struct Ctx_826B53D0 { char pad[8]; Stk_826B53D0 s; } Ctx_826B53D0;
typedef struct Ref_826B53D0 { char pad[8]; unsigned cnt; } Ref_826B53D0;
typedef struct Msg_826B53D0 { void *vt; unsigned ctx; unsigned *p; } Msg_826B53D0;
typedef struct Loc_826B53D0 { Ref_826B53D0 *ref; int pad4; Msg_826B53D0 msg; int pad[3]; char a60[16]; char a50[16]; char a40[16]; } Loc_826B53D0;
typedef struct Obj_826B53D0 { Ctx_826B53D0 *ctx; unsigned p4[7]; unsigned f20; unsigned f24; } Obj_826B53D0;
typedef struct IV_826B53D0 { char pad[0x20]; void (*f20)(struct I_826B53D0 *, unsigned, Msg_826B53D0 *, int, int); } IV_826B53D0;
typedef struct I_826B53D0 { IV_826B53D0 *vt; } I_826B53D0;
extern void fn_826826A8(Stk_826B53D0 *);
extern void fn_826827F8(Stk_826B53D0 *);
extern void fn_826944C8(Ref_826B53D0 *);
extern void fn_826959C8(void *);
extern void fn_82695DA0(void *, void *);
extern void fn_82696330(void *);
extern I_826B53D0 *fn_82696AD0(void *, Ctx_826B53D0 *);
extern void fn_82696D38(Ref_826B53D0 **, void *, Ctx_826B53D0 *, int, int);
extern unsigned char fn_826B44A0(Ctx_826B53D0 *, Ref_826B53D0 **, void *, unsigned, int, int, int);
extern char lbl_820071A4[];
extern char lbl_8200C4D4[];

void fn_826B53D0(Obj_826B53D0 *param_1, int param_2)
{
  Loc_826B53D0 L;
  Stk_826B53D0 *s;
  unsigned u;
  unsigned n;
  I_826B53D0 *piVar2;
  unsigned vv;

  fn_82695DA0(L.a50, (void *)*(unsigned *)((char *)param_1->ctx + 8));
  vv = (unsigned)&param_1->ctx->s;
  fn_82696330((void *)((Stk_826B53D0 *)vv)->cur);
  u = ((Stk_826B53D0 *)vv)->cur;
  ((Stk_826B53D0 *)vv)->cur = u - 0x10;
  if (u - 0x10 < ((Stk_826B53D0 *)vv)->lo) {
    fn_826827F8((Stk_826B53D0 *)vv);
  }
  L.a60[0] = 0;
  fn_826959C8(L.a60);
  vv = (unsigned)&param_1->ctx->s;
  L.a60[0] = 1;
  u = ((Stk_826B53D0 *)vv)->cur + 0x10;
  ((Stk_826B53D0 *)vv)->cur = u;
  if (u >= ((Stk_826B53D0 *)vv)->hi) {
    fn_826826A8((Stk_826B53D0 *)vv);
  }
  if (((Stk_826B53D0 *)vv)->cur != 0) {
    fn_82695DA0((void *)((Stk_826B53D0 *)vv)->cur, L.a60);
  }
  if (param_2 == 0x55) {
    vv = (unsigned)fn_82696AD0(L.a50, param_1->ctx);
    if (vv == 0) goto done;
send:
    L.msg.p = &param_1->f24;
    L.msg.ctx = (unsigned)param_1->ctx;
    L.msg.vt = lbl_820071A4;
    ((I_826B53D0 *)vv)->vt->f20((I_826B53D0 *)vv, L.msg.ctx + 0x78, &L.msg, 0xb, 0);
    L.msg.vt = lbl_8200C4D4;
  } else {
    fn_82696D38(&L.ref, L.a50, param_1->ctx, -1, 0);
    L.a40[0] = 0;
    if (fn_826B44A0(param_1->ctx, &L.ref, L.a40, param_1->f20, 0, 0, 0) != 0) {
      vv = (unsigned)fn_82696AD0(L.a40, param_1->ctx);
      if (vv != 0) {
        fn_82696330(L.a40);
        { Ref_826B53D0 *r = L.ref; n = r->cnt - 1; r->cnt = n; if (n == 0) fn_826944C8(r); }
        goto send;
      }
    }
    fn_82696330(L.a40);
    { Ref_826B53D0 *r = L.ref; n = r->cnt - 1; r->cnt = n; if (n == 0) fn_826944C8(r); }
  }
done:
  fn_82696330(L.a60);
  fn_82696330(L.a50);
}
