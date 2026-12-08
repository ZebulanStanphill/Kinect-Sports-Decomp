extern char *lbl_832642E0;

typedef struct Svc_83021A98 Svc_83021A98;
typedef struct { char pad[0xc]; int mc; } Info_83021A98;
typedef struct {
  void *f0, *f4;
  void (*f8)(Svc_83021A98 *);
  void *pad[(0x70 - 0xc) / 4];
  int (*f70)(Svc_83021A98 *, unsigned *, char *, unsigned *, int);
} VtSvc_83021A98;
struct Svc_83021A98 { VtSvc_83021A98 *vt; char pad[0xc]; int m10; };
typedef struct { char pad[0x10]; int m10; unsigned m14; } Elem_83021A98;
typedef struct { char pad[0x10]; Elem_83021A98 **begin; Elem_83021A98 **end; } Obj_83021A98;
typedef struct { int id; int x; int idx; } Out_83021A98;

extern Svc_83021A98 *fn_82FAB9C0(char *, int);

int fn_83021A98(Obj_83021A98 *param_1, unsigned *param_2, char *param_3)
{
  Elem_83021A98 **it;
  unsigned count;
  int j;
  int r;
  Elem_83021A98 *e;
  Svc_83021A98 *p;
  int id;

  it = param_1->begin;
  count = 0;
  j = 0;
  r = 1;
  if (it != param_1->end) {
    do {
      e = *it;
      if ((e->m14 & 0xffffff00) == 0x401100) {
        id = e->m10;
        p = fn_82FAB9C0(lbl_832642E0 + 4, id);
        if (p == 0) {
          return 0x3d;
        }
        if (*param_2 == 0) {
          count = count + 1;
        } else {
          ((Out_83021A98 *)param_3)[count].id = id;
          ((Out_83021A98 *)param_3)[count].x = p->m10 != 0 ? ((Info_83021A98 *)p->m10)->mc : 0;
          ((Out_83021A98 *)param_3)[count].idx = j;
          count = count + 1;
          if (count >= *param_2) {
            p->vt->f8(p);
            break;
          }
        }
        j = j + 1;
        r = p->vt->f70(p, param_2, param_3, &count, j);
        p->vt->f8(p);
        if (r != 1) goto done;
      }
      it++;
    } while (it != param_1->end);
  }
  if (*param_2 == 0) {
    r = 3;
  }
done:
  *param_2 = count;
  return r;
}
