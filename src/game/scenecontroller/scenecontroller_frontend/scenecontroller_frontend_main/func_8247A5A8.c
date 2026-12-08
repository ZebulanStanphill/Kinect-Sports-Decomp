extern void fn_822315A0(void *);
extern void *fn_8225C590(void);
extern void fn_8225DB68(void *, void *);
extern void fn_82359C18(void *);
extern void fn_82479C00(void *);
extern void fn_8247ACC8(void *);
extern void fn_8247B0B8(void *);
extern void fn_8247B210(void *, void *, unsigned);
extern void fn_824C04E0(void *);
extern void fn_825603C8(int, void *, int);
extern int fn_8266F578(int);
extern unsigned lbl_83276774[];
extern void *lbl_821BD3FC[];

typedef struct { char pad[0x14]; unsigned m14; unsigned m18; } Sub_8247A5A8;
typedef struct {
  char pad0[0x5c0];
  char m5c0[4];
  int **m5c4;
  int **m5c8;
  char pad5cc[0x14];
  char m5e0[0x6c];
  int m64c;
  char pad650[0x10 - 0x10 + 0x60];
  int m6b0;
} Dummy_8247A5A8;

typedef struct { void **vt; unsigned *flagp; int pad8, padc; void **self; } Fn_8247A5A8;
typedef struct { int *obj; int *rc; } Sh_8247A5A8;
typedef struct {
  unsigned flag; int pad4;
  Sh_8247A5A8 sh;
  Fn_8247A5A8 fn;
  int pad74, pad78, pad7c;
  char buf[16];
  int res;
} Loc_8247A5A8;

void fn_8247A5A8(char *param_1)
{
  Loc_8247A5A8 L;
  Sub_8247A5A8 *s = (Sub_8247A5A8 *)(param_1 + 0x2088);
  int r;
  int t;

  fn_8247B0B8(s);
  if (*(int *)(param_1 + 0x764) == 0) {
    *(int *)(param_1 + 0x760) = 1;
    fn_825603C8(0, param_1 + 0x5e0, 1);
    *(int *)(param_1 + 0x764) = 1;
    *(int *)(param_1 + 0x64c) = 3;
    *(int *)(param_1 + 0x6b0) = 1;
  }
  fn_8247ACC8(param_1);
  if (*(int *)(param_1 + 0x20cc) == 0) {
    t = **(int **)(param_1 + 0x5c4);
    if (t == 0) {
      r = 0;
    } else {
      r = fn_8266F578(t);
    }
    if (r == 0) return;
    t = **(int **)(param_1 + 0x5c8);
    if (t == 0) {
      r = 0;
    } else {
      r = fn_8266F578(t);
    }
    if (r == 0) return;
    fn_82479C00(param_1);
  }
  fn_8247B210(&L.sh, s, s->m14);
  L.fn.flagp = &L.flag;
  L.fn.self = (void **)&L.fn;
  L.fn.vt = lbl_821BD3FC;
  L.flag = 3 < *(unsigned *)(param_1 + 0x209c);
  L.res = ((int (*)(void *, void *))lbl_821BD3FC[0])(&L.fn, L.buf);
  fn_8225DB68(fn_8225C590(), L.buf);
  fn_82359C18(&L.fn);
  if (*(int *)(param_1 + 0x768) != 0 && (s->m18 == s->m14 || s->m18 == 0)) {
    if (lbl_83276774[2] != 0) {
      ((void (*)(const char *, const char *, int))lbl_83276774[2])("olympus::frontend::FrontendMain::Update", "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\scenecontroller\\scenecontroller_frontend\\scenecontroller_frontend_main.cpp", 0x207);
    }
    *(int *)(param_1 + 0x768) = 0;
  }
  t = (*(int (**)(void *))(*(int *)L.sh.obj + 0x20))(L.sh.obj);
  r = lbl_83276774[-0x1e];
  if (r != 0) {
    lbl_83276774[-0x1e] = 0;
    t = r;
  }
  if (t != 0) {
    fn_824C04E0(s);
  }
  if (L.sh.rc != 0) {
    fn_822315A0(L.sh.rc);
  }
}
