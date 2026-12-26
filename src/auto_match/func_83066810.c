extern unsigned _CountLeadingZeros(unsigned value);
extern int fn_8305D680(void *poly);
extern void fn_8305D688(void *poly, int index, char *pointOut);
extern int fn_83066788(void *plane, char *point, float epsilon);
extern void *fn_8305D618(void *poly);
extern float fn_82810280(void *plane, void *normal);

int fn_83066810(void *plane, void *poly, float epsilon, unsigned char *coplanarOut)
{
    char point[0x10];
    int balance = 0;
    int i;
    int side;

    if (coplanarOut != 0) {
        *coplanarOut = 0;
    }
    i = 0;
    if (fn_8305D680(poly) > 0) {
        do {
            fn_8305D688(poly, i, point);
            side = fn_83066788(plane, point, epsilon);
            if (side == 1) {
                if (balance > 0) {
                    return 3;
                }
                balance--;
            } else if (side == 0) {
                if (balance < 0) {
                    return 3;
                }
                balance++;
            }
            i++;
        } while (i < fn_8305D680(poly));
    }
    if (coplanarOut != 0) {
        *coplanarOut = balance == 0;
    }
    if (balance == 0) {
        float dot = fn_82810280(plane, fn_8305D618(poly));
        return dot > 0.0f ? 1 : 2;
    }
    return (_CountLeadingZeros(balance) == 0) + 1;
}
