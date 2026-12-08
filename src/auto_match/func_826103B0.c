typedef struct Ev Ev;
typedef struct EvVt { void *pad[2]; void (*f8)(Ev *, int, int); } EvVt;
struct Ev { char pad[0x1b0]; struct Tgt *tgt; };
typedef struct Tgt { EvVt *vt; } Tgt;
typedef struct Slot { char p[0x10]; struct Ent *ent; char q[0x1c]; } Slot;
typedef struct Ent { char pad[0x8c0]; char *res; } Ent;
typedef struct Cfg { char pad[0x93c]; int on; } Cfg;
typedef struct World { Cfg *cfg; } World;
typedef struct Obj_826103B0 {
  char pad[0x60];
  Cfg **world;
  char pad2[0x74];
  Slot *slots;
  int cur;
} Obj;
typedef struct Msg {
  char pad[0x10];
  int has;
  unsigned char idx;
  char key[0x43];
  float f58;
  float f5c;
} Msg;
extern char lbl_83265A28[];
extern float lbl_821CA45C[];
extern int fn_82520780(void *, float);
extern int fn_82569980(Obj *, unsigned char);
extern Ev *fn_82573530(void *, void *);
extern Ev *fn_825764F0(void *, void *, Ev *);

void fn_826103B0(Obj *o, int unused, Msg *m, int unused2, int flag)
{
  Ent *e;
  int i;
  if (flag == 0) {
    if (fn_82520780(lbl_83265A28, m->f58) != 0) {
      if (m->has == 0 || (i = o->cur) == 0) {
        i = fn_82569980(o, m->idx);
        if (i != -1) e = *(Ent **)((char *)o->slots + i * 0x30 + 0x10);
        else e = 0;
      } else e = (Ent *)i;
      if (e != 0) {
        unsigned r0 = (unsigned)e->res;
        if ((*o->world)->on != 0 && r0 != 0) {
          char *res = (char *)r0 + 0x128;
          Ev *ev = fn_82573530(res, m->key);
          if (ev != 0) {
            float c = lbl_821CA45C[1];
            do {
              Tgt *t = ev->tgt;
              t->vt->f8((Ev *)t, 5, 0);
              if (m->f5c != c)
                t->vt->f8((Ev *)t, 0x15, *(int *)&m->f5c);
              ev = fn_825764F0(res, m->key, ev);
            } while (ev != 0);
          }
        }
      }
    }
  }
}
