extern int fn_8225F160();
extern unsigned char fn_823AB478(void *);
extern int fn_8245AE18();
extern int fn_8245AF50();
extern int fn_8245AFC0();
extern int fn_8245B050();
extern int fn_8245B100();
extern int fn_8245B168();
extern int fn_8245B1F0();
extern int fn_824B70F0();
extern unsigned char fn_82512508(void *);
extern unsigned char fn_828EA5F8(void *);
extern unsigned char fn_828EA610(void *);

typedef struct { char pad[0x14]; int f14; int f18; int f1c; int f20; int f24; int f28; } A_824B7728;
typedef struct { char pad[0x14]; int f14; } W_824B7728;

void fn_824B7728(void *param_1, unsigned int param_2, int param_3, int param_4, unsigned int param_5,
                 unsigned short param_6, unsigned short param_7, unsigned short param_8)
{
  A_824B7728 *a;
  W_824B7728 *w;
  int iVar2;
  unsigned int uVar5;
  unsigned short buf;

  uVar5 = 4;
  if (param_3 <= 1) {
    uVar5 = param_2;
  }
  a = (A_824B7728 *)fn_8225F160();
  a->f18 = 1;
  a->f1c = 0;
  a->f28 = uVar5;
  a->f20 = param_5;
  a->f24 = 0;
  if (fn_828EA610(param_1) == 0) {
    if (fn_828EA5F8(param_1) != 0 && fn_82512508(param_1) != 0) {
      w = (W_824B7728 *)fn_8245AE18();
      iVar2 = fn_8245B1F0();
      if (iVar2 != 0) {
        fn_8245AF50(w, 0x10);
        if (w->f14 == 0) {
          w->f14 = 1;
        }
        fn_8245B050(w, fn_823AB478(param_1), 4);
        fn_8245B050(w, uVar5 & 0xff, 4);
        fn_8245B050(w, param_3 & 0xff, 4);
        fn_8245B100(w);
        *(unsigned char *)&buf = param_4 != 0;
        fn_8245B168(w, &buf, 1);
        buf = (unsigned short)param_5;
        fn_8245B168(w, &buf, 2);
        buf = param_6;
        fn_8245B168(w, &buf, 2);
        buf = param_7;
        fn_8245B168(w, &buf, 2);
        buf = param_8;
        fn_8245B168(w, &buf, 2);
        fn_824B70F0();
        fn_8245AFC0(w, 0, 0);
      }
    }
  }
}
