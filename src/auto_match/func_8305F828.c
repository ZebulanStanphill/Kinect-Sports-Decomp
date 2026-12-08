extern int fn_8305D670(int, int);
extern int fn_8305D680(int);
extern void *fn_8265CA60(unsigned);

unsigned fn_8305F828(int self, int *out, int a, int b, int s1, int s2)
{
  int aiStack_70[4];
  int it;
  int cur, n, j, nextIdx, curIdx;
  int *dst;
  int cnt1, cnt2, i;
  int step, pos;
  unsigned total;
  int buf;

  it = 0;
  do {
    cur = s1;
    if (it != 0) cur = s2;
    j = 0;
    n = fn_8305D680(cur);
    if (0 < n) {
      do {
        if (fn_8305D670(cur, j) == a || fn_8305D670(cur, j) == b) {
          nextIdx = j < fn_8305D680(cur) - 1 ? j + 1 : 0;
          if ((fn_8305D670(cur, j) == a && fn_8305D670(cur, nextIdx) == b) ||
              (fn_8305D670(cur, j) == b && fn_8305D670(cur, nextIdx) == a)) {
            aiStack_70[it + 2] = nextIdx;
            aiStack_70[it] = j;
            break;
          }
        }
        j++;
      } while (j < fn_8305D680(cur));
    }
    it++;
    if (1 < it) {
      unsigned bytes;
      total = fn_8305D680(s2) + fn_8305D680(s1) - 2;
      bytes = total << 2;
      if (total > 0x3fffffff) bytes = -1;
      buf = (int)fn_8265CA60(bytes);
      pos = aiStack_70[2];
      cnt2 = 0;
      i = 0;
      if (0 < fn_8305D680(s1)) {
        dst = (int *)(buf - 4);
        do {
          dst++;
          *dst = fn_8305D670(s1, pos);
          cnt2++;
          pos = (fn_8305D680(s1) != pos + 1) ? pos + 1 : 0;
          i++;
        } while (i < fn_8305D680(s1));
      }
      step = 0;
      pos = -1;
      if (fn_8305D670(s1, aiStack_70[0]) == fn_8305D670(s2, aiStack_70[1])) {
        step = -1;
        pos = aiStack_70[1] - 1;
      } else if (fn_8305D670(s1, aiStack_70[0]) == fn_8305D670(s2, aiStack_70[3])) {
        step = 1;
        pos = aiStack_70[3] + 1;
      }
      i = 0;
      if (0 < fn_8305D680(s2) - 2) {
        dst = (int *)(cnt2 * 4 + buf - 4);
        do {
          if (pos == -1) pos = fn_8305D680(s2) - 1;
          else pos = (fn_8305D680(s2) != pos) ? pos : 0;
          dst++;
          *dst = fn_8305D670(s2, pos);
          pos += step;
          i++;
        } while (i < fn_8305D680(s2) - 2);
      }
      *out = buf;
      return total;
    }
  } while (1);
}
