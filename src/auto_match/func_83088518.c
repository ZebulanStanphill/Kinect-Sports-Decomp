typedef struct Key_83088518 {
  int pad;
  signed char row;
  signed char off;
} Key_83088518;

typedef struct Pair_83088518 {
  Key_83088518 *a;
  Key_83088518 *b;
} Pair_83088518;

typedef char *(*Test_83088518)(char *, void *, void *, void *);
typedef void (*Run_83088518)(void *, void *);

void fn_83088518(int param_1, Pair_83088518 *pairs, int count, int *sink)
{
  char buf[1];
  char *r;
  Key_83088518 *ka;
  Key_83088518 *kb;
  char *pa;
  char *pb;
  int *h;

  count--;
  while (count >= 0) {
    ka = pairs->a;
    kb = pairs->b;
    pa = (char *)ka + ka->off;
    pb = (char *)kb + kb->off;
    r = (*(Test_83088518 *)(*sink + 4))(buf, sink, pa, pb);
    if (*r != 0) {
      h = *(int **)((pairs->a->row * 8 + pairs->b->row) * 4 + param_1);
      (*(Run_83088518 *)(*h + 4))(h, pairs);
    }
    pairs++;
    count--;
  }
}
