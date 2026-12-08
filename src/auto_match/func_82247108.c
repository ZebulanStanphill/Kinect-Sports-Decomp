extern unsigned char fn_8288B760(void);
extern void fn_828AB870(char *, int);
extern unsigned fn_82511928(void);
extern void fn_82513A80(void *, unsigned, int);
extern void fn_822315A0(void *);
extern unsigned lbl_83297810;

typedef struct Out_82247108 { char *p; void *rep; } Out_82247108;

void fn_82247108(int *o)
{
  int a;
  unsigned key;
  Out_82247108 out;
  if (fn_8288B760() != 0) {
    a = o[0x21];
    fn_828AB870((*(char *(**)(int *))(*o + 8))(o) + 0x48, a);
  }
  if (*(char *)(*(int *)(o[0xd] + 0x38) + 0x26) != 0) {
    int b = o[4];
    if (lbl_83297810 == 0) key = fn_82511928(); else key = lbl_83297810;
    fn_82513A80(&out, key, b);
    { char *pp = out.p; void *rr = out.rep; if (out.rep != 0) { pp[0x44] = 1; fn_822315A0(rr); } else { pp[0x44] = 1; } }
  }
}
