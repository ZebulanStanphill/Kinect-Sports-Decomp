typedef unsigned char Byte;
extern int fn_82CD51E8(int, int, int *, int *);

/* Expand two planes vertically with two independently rounded filter phases. */
void fn_82CD52D8(Byte *srcU, Byte *srcV, Byte *dstU, Byte *dstV, int srcPitch, int dstPitch, int srcStep,
                 int dstStep, int width, int height, int first, int last, int extra, int a, int b, int c,
                 int d)
{
    int bias0 = 0, bias1 = 0, shift0 = 0, shift1 = 0;
    int phase1 = fn_82CD51E8(c, d, &bias1, &shift1);
    Byte *u = srcU, *nextU = u + srcPitch, *v = srcV, *nextV = v + srcPitch;
    Byte *u0 = dstU + dstPitch, *v0 = dstV + dstPitch, *u1 = u0 + dstPitch, *v1 = v0 + dstPitch;
    int phase0 = fn_82CD51E8(a, b, &bias0, &shift0);
    int x, y;
    if (!phase0 || !phase1)
        return;
    height += !last;
    if (height > 1) {
        y = height - 1;
        do {
            for (x = 0; x < width; x++) {
                int source = x * srcStep;
                int dest = x * dstStep;
                u0[dest] = (nextU[source] * b + u[source] * a + bias0) >> shift0;
                u1[dest] = (nextU[source] * d + u[source] * c + bias1) >> shift1;
                v0[dest] = (nextV[source] * b + v[source] * a + bias0) >> shift0;
                v1[dest] = (nextV[source] * d + v[source] * c + bias1) >> shift1;
            }
            u = nextU;
            nextU += srcPitch;
            v = nextV;
            nextV += srcPitch;
            u0 = u1 + dstPitch;
            v0 = v1 + dstPitch;
            u1 = u0 + dstPitch;
            v1 = v0 + dstPitch;
        } while (--y);
    }
    if (first) {
        Byte *p = srcU, *q = srcV, *r = dstU, *s = dstV;
        for (x = 0; x < width; x++) {
            *r = *p;
            *s = *q;
            p += srcStep;
            q += srcStep;
            r += dstStep;
            s += dstStep;
        }
    }
    if (last && extra > 0) {
        Byte *p = u, *q = v, *r = u0, *s = v0, *t = u1, *z = v1;
        for (x = 0; x < width; x++) {
            r[x * dstStep] = *p;
            s[x * dstStep] = *q;
            if (extra > 1) {
                t[x * dstStep] = r[x * dstStep];
                z[x * dstStep] = s[x * dstStep];
            }
            p += srcStep;
            q += srcStep;
        }
    }
}
