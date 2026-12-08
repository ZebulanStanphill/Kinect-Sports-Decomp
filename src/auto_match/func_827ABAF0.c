typedef struct Vec_827ABAF0 {
  void **data;
  unsigned size;
} Vec_827ABAF0;
extern void fn_8267BE38(void *p);
extern void fn_827A9760(void *p);
extern void fn_827ABA70(Vec_827ABAF0 *v, int start, unsigned count);

void fn_827ABAF0(Vec_827ABAF0 *v, int start, unsigned count)
{
  unsigned i;
  int idx;
  int off;
  void *e;
  unsigned char bad;

  idx = start;
  i = 0;
  if (count != 0) {
    off = start << 2;
    do {
      if (v == 0 || (unsigned)idx >= v->size || idx < 0) {
        bad = 1;
      } else {
        bad = 0;
      }
      if (bad) {
        break;
      }
      e = *(void **)((char *)v->data + off);
      if (e != 0) {
        fn_827A9760(e);
        fn_8267BE38(e);
      }
      if ((unsigned)idx < v->size) {
        idx++;
        off += 4;
      }
      i++;
    } while (i < count);
  }
  fn_827ABA70(v, start, count);
}
