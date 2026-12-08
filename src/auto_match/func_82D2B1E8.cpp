struct Cfg_82D2B1E8 { int pad[4]; int f10; };
extern "C" Cfg_82D2B1E8 *fn_82CE5410();
struct Set_82D2B1E8;
extern "C" void fn_82CEAB00(Set_82D2B1E8 *, int, int);
extern "C" void fn_82CEA4B8(Set_82D2B1E8 *, int);
extern "C" void fn_82BA02A8(Set_82D2B1E8 *);
extern "C" int fn_82CEA220(Set_82D2B1E8 *, void *);
extern "C" void fn_82CEA160(Set_82D2B1E8 *, int, void *, void *);

struct Set_82D2B1E8 {
  int a;
  unsigned b;
  int c;
  Set_82D2B1E8() : a(0), b(0), c(-1) { Cfg_82D2B1E8 *g = fn_82CE5410(); fn_82CEAB00(this, g->f10, 0); }
  ~Set_82D2B1E8() { Cfg_82D2B1E8 *g = fn_82CE5410(); fn_82CEA4B8(this, g->f10); fn_82BA02A8(this); }
};

struct Vert_82D2B1E8 { Vert_82D2B1E8 *next; };
struct Face_82D2B1E8 {
  Face_82D2B1E8 *next;
  int pad;
  void *v[3];
  unsigned nb[3];
};
struct Mesh_82D2B1E8 {
  char pad[0x14];
  Vert_82D2B1E8 *verts;
  int count;
  char pad1c[0x10];
  Face_82D2B1E8 *faces;
};

extern "C" int fn_82D2B1E8(Mesh_82D2B1E8 *m, unsigned char flag)
{
  Set_82D2B1E8 A;
  Set_82D2B1E8 B;
  Face_82D2B1E8 *f;
  unsigned k;
  unsigned k1;
  for (f = m->faces; f != 0; f = f->next) {
    for (k = 0; (int)k < 3; k = k1) {
      unsigned nb = f->nb[k];
      unsigned e = nb & 3;
      unsigned e1;
      Face_82D2B1E8 *g = (Face_82D2B1E8 *)(nb & ~3u);
      if (fn_82CEA220(&A, f->v[k]) > A.c) {
        void *v = f->v[k];
        bool found = false;
        for (Vert_82D2B1E8 *p = m->verts; p != 0; p = p->next) {
          if (v == p) { found = true; break; }
        }
        if (!found) return 2;
        Cfg_82D2B1E8 *g2 = fn_82CE5410();
        fn_82CEA160(&A, g2->f10, v, v);
      }
      k1 = k + 1;
      if (f->v[k] == f->v[(k != 2) ? k1 : 0]) return 7;
      if (((unsigned)g) != 0) {
        if (f == g) return 6;
        if (fn_82CEA220(&B, g) > B.c) {
          bool found = false;
          for (Face_82D2B1E8 *p = m->faces; p != 0; p = p->next) {
            if (p == g) { found = true; break; }
          }
          if (!found) return 3;
          Cfg_82D2B1E8 *g2 = fn_82CE5410();
          fn_82CEA160(&B, g2->f10, g, g);
        }
        e1 = e + 1;
        if (f->v[k] != g->v[(e != 2) ? e1 : 0] || g->v[e] != f->v[(k != 2) ? k1 : 0]) return 5;
        unsigned pk = k != 0 ? k - 1 : 2;
        unsigned pe = e != 0 ? e - 1 : 2;
        if (f->v[pk] == g->v[pe]) return 4;
      }
    }
  }
  if (flag != 0 && (int)(A.b & 0x7fffffff) != m->count)
    return 1;
  return 0;
}
