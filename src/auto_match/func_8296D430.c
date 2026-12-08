extern void fn_8296CF68(void);
extern void fn_82968878(void *, int, unsigned, int);
extern int fn_82963958(void);
extern void fn_82965280(void *, int *, unsigned, int);
extern void fn_829B3A00(void);

typedef struct E_8296D430 {
  unsigned flags;
  unsigned n2;
  int *arr2;
  unsigned n1;
  int *arr1;
  unsigned c1;
  int *a1;
  unsigned c2;
  int *a2;
} E_8296D430;
typedef struct Q_8296D430 { char pad[0x38]; int p38; } Q_8296D430;
typedef struct P_8296D430 {
  char pad[0xc];
  unsigned count;
  char pad2[4];
  Q_8296D430 **p14;
  E_8296D430 **ents;
} P_8296D430;

#define PASS2 \
  for (i = 0; i < p->count; i++) { \
    E_8296D430 *e = p->ents[i]; \
    if ((e->flags & 0xfff00000) != 0) { \
      for (j = 0; j < e->n1; j++) { \
        fn_82968878(p, e->arr1[j], i, 0); \
      } \
      for (j = 0; j < e->n2; j++) { \
        k = e->arr2[j]; \
        if (k != -1 && (t = p->p14[k]->p38) != -1) k = t; \
        fn_82968878(p, k, i, 1); \
      } \
    } \
  }

int fn_8296D430(P_8296D430 *p)
{
  unsigned i, j;
  int k, t;
  E_8296D430 *e;
  int cnt;
  unsigned m;
  fn_8296CF68();
  for (i = 0; i < p->count; i++) {
    e = p->ents[i];
    e->a1 = 0;
    e->a2 = 0;
    e->c1 = 0;
    e->c2 = 0;
  }
  PASS2
  for (i = 0; i < p->count; i++) {
    e = p->ents[i];
    if (e->c1 != 0) {
      e->a1 = (int *)fn_82963958();
      if (e->a1 == 0) return 0x8007000e;
    }
    if (e->c2 != 0) {
      e->a2 = (int *)fn_82963958();
      if (e->a2 == 0) return 0x8007000e;
    }
    e->c1 = 0;
    e->c2 = 0;
  }
  PASS2
  for (i = 0; i < p->count; i++) {
    e = p->ents[i];
    if (e->c1 != 0) {
      fn_82965280((void *)fn_829B3A00, e->a1, e->c1, 0);
      cnt = 1;
      for (m = 1; m < e->c1; m++) {
        if (e->a1[m] != e->a1[m - 1]) {
          e->a1[cnt] = e->a1[m];
          cnt++;
        }
      }
      e->c1 = cnt;
    }
    if (e->c2 != 0) {
      fn_82965280((void *)fn_829B3A00, e->a2, e->c2, 0);
      cnt = 1;
      for (m = 1; m < e->c2; m++) {
        if (e->a2[m] != e->a2[m - 1]) {
          e->a2[cnt] = e->a2[m];
          cnt++;
        }
      }
      e->c2 = cnt;
    }
  }
  return 0;
}
