struct O_8267E160;
typedef struct VT_8267E160 {
  void *s0;
  void *s1;
  unsigned char (*prepare)(struct O_8267E160 *);
  void (*commit)(struct O_8267E160 *);
  void (*rollback)(struct O_8267E160 *);
} VT_8267E160;
typedef struct O_8267E160 { VT_8267E160 *vt; } O_8267E160;

int fn_8267E160(O_8267E160 **param_1, unsigned param_2)
{
  unsigned n = param_2;
  unsigned i = 0;
  unsigned k;
  O_8267E160 **p;
  if (n != 0) {
    p = param_1;
    do {
      if ((*p)->vt->prepare(*p) == 0) break;
      i++;
      p++;
    } while (i < n);
  }
  if (i == n) {
    if (n != 0) {
      p = param_1 - 1;
      k = n;
      do {
        p++;
        (*p)->vt->commit(*p);
        k--;
      } while (k != 0);
    }
    return 1;
  } else {
    if (i != 0) {
      p = param_1 + i;
      do {
        p--;
        i--;
        (*p)->vt->rollback(*p);
      } while (i != 0);
    }
    return 0;
  }
}
