#include <vector>
struct Element_82357010 {
  int a; unsigned b; unsigned c; int d; unsigned short name[0x20]; int e; int f; float g;
};
typedef Element_82357010 Elem_82357010;
template <> void std::vector<Element_82357010>::push_back(const Element_82357010 &);
typedef struct { char pad[8]; unsigned cnt; } Item_82355050;
typedef struct { Item_82355050 **begin; Item_82355050 **end; } Sv_82355050;
typedef struct { char pad[0x30]; unsigned short name[1]; char pad2[0x70 - 0x32]; int f70; int f74; } Rec_82355050;
typedef struct { Sv_82355050 **begin; Sv_82355050 **end; } Vv_82355050;
typedef std::vector<Element_82357010> Res_82355050;
typedef struct { char pad[8]; int mode; } Cfg_82355050;
typedef struct {
  char pad0[0x1c];
  Vv_82355050 *v;
  char pad20[0x298 - 0x20];
  Res_82355050 *res;
  int f29c;
} Obj_82355050;

extern "C" {
extern void *fn_8265C9E0(int);
extern Cfg_82355050 *fn_8225F160(void);
extern Rec_82355050 *fn_822ABA88(Item_82355050 *, unsigned);
extern void fn_82356BF0(Sv_82355050 *, int, int, Elem_82357010 *);
extern int fn_82F64988(unsigned short *, int, unsigned short *);
extern float lbl_821CC160;
}

extern "C" void fn_82355050(Obj_82355050 *o)
{
  Res_82355050 *res;
  Res_82355050 *m;
  Elem_82357010 e;
  Sv_82355050 *S;
  Rec_82355050 *rec;
  unsigned i, j;
  int k;
  int idx;
  float c;

  m = (Res_82355050 *)fn_8265C9E0(0x10);
  if (m != 0) {
    ((int *)m)[0] = 0;
    ((int *)m)[1] = 0;
    ((int *)m)[2] = 0;
    res = m;
  } else {
    res = 0;
  }
  o->res = res;
  k = 0;
  if (fn_8225F160()->mode == 2) {
    S = *o->v->begin;
    if ((S->end - S->begin) != 0) {
      c = lbl_821CC160;
      i = 0;
      do {
        j = 0;
        if (S->begin[i]->cnt > 0) {
          do {
            rec = fn_822ABA88(S->begin[i], j);
            if (rec->f70 != 0) {
              e.e = 0;
              fn_82F64988(e.name, 0x20, rec->name);
              e.d = rec->f74;
              e.g = c;
              e.c = j;
              e.a = 0;
              e.b = i;
              fn_82356BF0(S, k, i, &e);
              o->f29c = 2;
              o->res->push_back(e);
              k++;
            }
            j++;
          } while (j < S->begin[i]->cnt);
        }
        i++;
      } while (i < (unsigned)(S->end - S->begin));
    }
  } else {
    if (o->v->end - o->v->begin > 0) {
      c = lbl_821CC160;
      idx = 0;
      do {
        S = o->v->begin[idx];
        i = 0;
        if ((S->end - S->begin) != 0) {
          do {
            j = 0;
            if (S->begin[i]->cnt > 0) {
              do {
                rec = fn_822ABA88(S->begin[i], j);
                if (rec->f70 != 0) {
                  fn_82F64988(e.name, 0x20, rec->name);
                  e.d = rec->f74;
                  e.g = c;
                  e.c = j;
                  e.e = 0;
                  e.a = idx;
                  e.b = i;
                  fn_82356BF0(S, k, 0, &e);
                  o->f29c = 2;
                  o->res->push_back(e);
                  k++;
                }
                j++;
              } while (j < S->begin[i]->cnt);
            }
            i++;
          } while (i < (unsigned)(S->end - S->begin));
        }
        idx++;
      } while (idx < o->v->end - o->v->begin);
    }
  }
}
