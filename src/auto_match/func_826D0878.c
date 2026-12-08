typedef struct Mgr_826D0878 {
  int f0, f4, f8, fc, f10, f14, f18, f1c;
  int f20;
} Mgr_826D0878;
typedef struct Obj_826D0878 { char pad[0x1b4]; Mgr_826D0878 *m; } Obj_826D0878;
typedef struct VT_826D0878 { char pad[0xc]; void (*fc)(int); char pad2[0x28 - 0x10]; void (*f28)(int); } VT_826D0878;
extern char *lbl_831E7E64;
extern Mgr_826D0878 *fn_8267B890(char *, int, int);
extern void fn_8267C4C8(void *);
extern void fn_8267C4F0(int);
extern void fn_826C52C8(Obj_826D0878 *);
extern void fn_826D06C8(Obj_826D0878 *, void *, int, int);

void fn_826D0878(Obj_826D0878 *o, void *rc)
{
  Mgr_826D0878 *m, *m2, *p;
  int h;
  VT_826D0878 *vt;
  if (rc == 0 && o->m == 0) return;
  if (o->m == 0) {
    p = fn_8267B890(lbl_831E7E64, 0x24, 0);
    if (p != 0) {
      p->f8 = 0;
      p->fc = 0;
      p->f10 = 0;
      p->f14 = 0;
      p->f18 = 0;
      p->f1c = 0;
      p->f20 = 0;
      p->f0 = 100;
      p->f4 = 0;
      m = p;
    } else {
      m = 0;
    }
    o->m = m;
  }
  h = o->m->f20;
  if (h != 0) {
    (*(VT_826D0878 **)h)->fc(h);
  }
  m2 = o->m;
  if (rc != 0) {
    fn_8267C4C8(rc);
  }
  if ((unsigned int)m2->f20 != 0) {
    fn_8267C4F0(m2->f20);
  }
  m2->f20 = (int)rc;
  h = o->m->f20;
  if (h != 0) {
    vt = *(VT_826D0878 **)h;
    fn_826C52C8(o);
    vt->f28(h);
    fn_826D06C8(o, rc, 0, 0);
  }
}
