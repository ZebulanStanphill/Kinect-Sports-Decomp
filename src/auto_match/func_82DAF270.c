extern void fn_82D80C58(void *); extern void fn_82D82CA8(void *, void *); extern void *fn_82CE5410(void); extern unsigned char fn_82DAFFF8(void *);
extern void fn_82D92868(void *, void *); extern void fn_82D80C90(void *);
typedef struct VT_82DAF270 { int pad[8]; unsigned char (*f20)(void *, int); } VT_82DAF270;
typedef struct W_82DAF270 { VT_82DAF270 *vt; } W_82DAF270;
typedef struct R_82DAF270 { char pad[0x18]; W_82DAF270 *w; } R_82DAF270;
typedef struct VT2_82DAF270 { int pad[5]; void (*f14)(void *, void *, int); } VT2_82DAF270;
typedef struct X_82DAF270 { VT2_82DAF270 *vt; } X_82DAF270;
extern X_82DAF270 *fn_82D839C0(void *);
typedef struct N_82DAF270 { char pad[0x25]; unsigned char b; } N_82DAF270;
typedef struct St_82DAF270 { int a; int pad; N_82DAF270 *node; } St_82DAF270;
typedef struct O_82DAF270 { char pad[0xb4]; unsigned f; } O_82DAF270;
void fn_82DAF270(O_82DAF270 *o) {
  St_82DAF270 st; unsigned saved; unsigned char b; N_82DAF270 *cur, *node; int a; unsigned char c; X_82DAF270 *x; R_82DAF270 *r;
  fn_82D80C58(o);
  saved = o->f;
  fn_82D82CA8(o, &st);
  r = (R_82DAF270 *)fn_82CE5410();
  c = r->w->vt->f20(r->w, st.a);
  while (c == 0) {
    node = st.node;
    b = (node->b >> 4) & 3;
    if (b != 0) {
      do {
        a = st.a; cur = node;
        while (b != 0) {
          fn_82D92868(o, cur);
          fn_82D82CA8(o, &st);
          node = st.node;
          if (node != cur || st.a != a) break;
          o->f = o->f >> 1;
          b = node->b & 0x30;
        }
        b = (node->b >> 4) & 3;
      } while (b != 0);
    }
    r = (R_82DAF270 *)fn_82CE5410();
    c = r->w->vt->f20(r->w, st.a);
    if (c == 0) {
      cur = st.node;
      if (fn_82DAFFF8(cur) == 0) {
        cur->b = (cur->b & 0xcf) | 0x10;
      } else {
        x = fn_82D839C0(o);
        x->vt->f14(x, cur, 0);
        fn_82D82CA8(o, &st);
      }
    }
    r = (R_82DAF270 *)fn_82CE5410();
    c = r->w->vt->f20(r->w, st.a);
  }
  o->f = saved;
  fn_82D80C90(o);
}
