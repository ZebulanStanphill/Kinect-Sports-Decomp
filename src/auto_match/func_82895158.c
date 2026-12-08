typedef struct BitRef_82895158 { unsigned int *word; unsigned int bit; } BitRef_82895158;
typedef struct Str_82895158 { char buf[16]; unsigned int size; unsigned int cap; } Str_82895158;
typedef struct Obj8_82895158 { int a, b; } Obj8_82895158;

extern char lbl_82023898[];
extern char lbl_82023C3C[];
extern void fn_82230360(Str_82895158 *, const char *, unsigned int);
extern int fn_823AA970(int);
extern int fn_8240D928(void);
extern void fn_8265CA20(void *);
extern void fn_8288BC38(void *, int);
extern BitRef_82895158 *fn_8288DF40(BitRef_82895158 *, void *, int);
extern void fn_8288E380(void *, int, void *, void *);
extern int fn_828939C0(void *, unsigned short, void *, int);
extern unsigned int fn_8289F350(int, int);
extern int fn_828A12E8(int);
extern void fn_828B5580(void *, void *);
extern void fn_828B55B0(void *);
extern int fn_828B55F8(void *);
extern void fn_828B5608(void *);

int *fn_82895158(int *param_1, int param_2)
{
  int iVar3;
  int uVar1;
  BitRef_82895158 *it;
  struct {
    char tmp[8];
    BitRef_82895158 itres;
    Obj8_82895158 o2;
    Obj8_82895158 o1;
    Str_82895158 s;
  } l;

  param_1[2] = 0;
  param_1[3] = 0;
  *(char **)param_1 = lbl_82023898;
  param_1[4] = *(int *)(*(int *)(param_2 + 0xc) + 0x50);
  fn_828B5608(param_1 + 5);
  *(char **)(param_1 + 8) = lbl_82023C3C;
  fn_828B5608(param_1 + 10);
  l.itres.word = 0;
  param_1[0xc] = 2;
  *(char **)(param_1 + 8) = lbl_82023C3C;
  fn_8288E380(param_1 + 0xf, 0, &l.itres, l.tmp);
  param_1[0x13] = 0;
  iVar3 = fn_828A12E8(param_1[4]);
  *(int *)(iVar3 + 0x8c) = *(int *)(iVar3 + 0x8c) + 1;
  uVar1 = *(int *)(param_2 + 0xc);
  fn_828B5580(&l.o1, (void *)(param_2 + 4));
  fn_828B5580(&l.o2, (void *)(param_2 + 4));
  fn_828939C0(param_1, fn_828B55F8(&l.o2), &l.o1, uVar1);
  fn_828B55B0(&l.o2);
  fn_828B55B0(&l.o1);
  *(char *)((int)param_1 + 0x5d) = 1;
  *(char *)((int)param_1 + 0x5e) = 1;
  fn_8288BC38(param_1, *(int *)(param_2 + 0x10));
  l.s.cap = 0xf;
  l.s.size = 0;
  l.s.buf[0] = 0;
  fn_82230360(&l.s, "Remote netobj construct", 0x17);
  if (fn_8289F350(param_1[4], fn_823AA970(*(int *)(param_1[0xd] + 0x38))) != 0) {
    it = fn_8288DF40(&l.itres, param_1 + 0xf, fn_8240D928());
    *it->word = 1 << it->bit | *it->word;
  }
  if (l.s.cap >= 0x10) {
    fn_8265CA20(*(void **)l.s.buf);
  }
  return param_1;
}
