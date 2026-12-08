extern void *fn_8265C9E0(int);
extern void fn_824B4310(void *, int);
extern char lbl_821C0570[];
extern float lbl_82192730[];

typedef struct Obj_824B7050 {
  char *vt;
  char pad[0x44];
  int f48;
  float a, b, c;
  float d, e;
  float f, g;
  int pad68[2];
  float h;
} Obj_824B7050;

Obj_824B7050 *fn_824B7050(int a)
{
  Obj_824B7050 *p = (Obj_824B7050 *)fn_8265C9E0(0x74);
  if (p != 0) {
    float f, k;
    fn_824B4310(p, a);
    f = 0.0f;
    k = lbl_82192730[1];
    p->a = f;
    p->b = f;
    p->c = f;
    p->d = k;
    p->e = k;
    p->f = f;
    p->g = f;
    p->h = f;
    p->vt = lbl_821C0570;
    p->f48 = 0;
    return p;
  }
  return 0;
}
