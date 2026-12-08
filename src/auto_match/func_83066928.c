extern float fn_82810280(void *, void *);
extern void *fn_8305D618(void *);
extern int fn_8305D680(void *);
extern void fn_8305D688(void *, int, void *);
extern int fn_83066788(void *, void *, float);
extern unsigned int _CountLeadingZeros(unsigned int);

char fn_83066928(void *a, void *list, float x, unsigned char *out)
{
    int bal;
    int n0;
    int n1;
    int n2;
    int i;
    int r;
    float v;
    char buf[16];
    bal = 0;
    if (out != 0) {
        *out = 0;
    }
    n0 = 0;
    n1 = 0;
    n2 = 0;
    i = 0;
    if (fn_8305D680(list) > 0) {
        do {
            fn_8305D688(list, i, buf);
            r = fn_83066788(a, buf, x);
            if (r == 0) {
                n0++;
            } else if (r == 1) {
                n1++;
            } else {
                n2++;
            }
            i++;
        } while (i < fn_8305D680(list));
        if (n2 != 0) {
            if (n0 != 0) {
                if (n1 == 0) {
                    return 5;
                }
            } else if (n1 == 0) {
                goto second;
            }
            if (n0 == 0) {
                return 6;
            }
        }
    }
second:
    i = 0;
    if (fn_8305D680(list) > 0) {
        do {
            fn_8305D688(list, i, buf);
            r = fn_83066788(a, buf, x);
            if (r == 1) {
                if (bal > 0) {
                    return 3;
                }
                bal--;
            } else if (r == 0) {
                if (bal < 0) {
                    return 3;
                }
                bal++;
            }
            i++;
        } while (i < fn_8305D680(list));
    }
    if (out != 0) {
        *out = bal == 0;
    }
    if (bal == 0) {
        v = fn_82810280(a, fn_8305D618(list));
        if (v <= 0.0f) {
            return 2;
        }
        return 1;
    }
    return (_CountLeadingZeros(bal) == 0) + 1;
}
