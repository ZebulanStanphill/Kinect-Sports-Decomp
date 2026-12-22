extern "C" int fn_8305D670(void *poly, int idx);
extern "C" int fn_8305D680(void *poly);

void *operator new[](unsigned int size);

extern "C" int fn_8305F828(void *self, int **out, int a, int b, void *s1, void *s2)
{
    int edgeStart[2];
    int edgeNext[2];
    int total;
    int *buf;
    int cnt;
    int pos;
    int i;

    for (int it = 0; it < 2; it++) {
        void *cur = (it == 0) ? s1 : s2;
        for (int j = 0; j < fn_8305D680(cur); j++) {
            if (fn_8305D670(cur, j) == a || fn_8305D670(cur, j) == b) {
                int nextIdx = (j < fn_8305D680(cur) - 1) ? j + 1 : 0;
                if (fn_8305D670(cur, j) == a && fn_8305D670(cur, nextIdx) == b) {
                    edgeStart[it] = j;
                    edgeNext[it] = nextIdx;
                    break;
                }
                if (fn_8305D670(cur, j) == b && fn_8305D670(cur, nextIdx) == a) {
                    edgeStart[it] = j;
                    edgeNext[it] = nextIdx;
                    break;
                }
            }
        }
    }

    total = (fn_8305D680(s1) - 2) + fn_8305D680(s2);
    buf = new int[total];

    pos = edgeNext[0];
    cnt = 0;
    for (i = 0; i < fn_8305D680(s1); i++) {
        buf[cnt++] = fn_8305D670(s1, pos);
        pos++;
        if (pos == fn_8305D680(s1)) {
            pos = 0;
        }
    }

    int step = 0;
    int pos2 = -1;
    if (fn_8305D670(s1, edgeStart[0]) == fn_8305D670(s2, edgeStart[1])) {
        step = -1;
        pos2 = edgeStart[1] - 1;
    } else if (fn_8305D670(s1, edgeStart[0]) == fn_8305D670(s2, edgeNext[1])) {
        step = 1;
        pos2 = edgeNext[1] + 1;
    }

    for (i = 0; i < fn_8305D680(s2) - 2; i++) {
        if (pos2 == -1) {
            pos2 = fn_8305D680(s2) - 1;
        } else if (pos2 == fn_8305D680(s2)) {
            pos2 = 0;
        }
        buf[cnt + i] = fn_8305D670(s2, pos2);
        pos2 += step;
    }

    *out = buf;
    return total;
}
