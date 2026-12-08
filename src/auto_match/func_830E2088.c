#include "xdk/vectorintrinsics.h"

typedef struct Row_830E2088 {
    __vector4 samples;
    __vector4 padding[2];
} Row_830E2088;

void fn_830E2088(char *dst, const Row_830E2088 *src, int pitch)
{
    __vector4 a = src[0].samples;
    __vector4 b = src[1].samples;
    __vector4 c = src[2].samples;
    __vector4 d = src[3].samples;
    __vector4 e = src[4].samples;
    __vector4 f = src[5].samples;
    __vector4 g = src[6].samples;
    __vector4 h = src[7].samples;
    int twice = pitch * 2;
    int three = pitch + twice;
    int four = pitch * 4;
    int five = pitch + four;
    int six = twice + four;
    int seven = three + four;
    a = __vpkshus(a, a);
    b = __vpkshus(b, b);
    c = __vpkshus(c, c);
    d = __vpkshus(d, d);
    e = __vpkshus(e, e);
    f = __vpkshus(f, f);
    g = __vpkshus(g, g);
    h = __vpkshus(h, h);
    __stvewx(a, dst, 0);
    __stvewx(a, dst + 4, 0);
    __stvewx(b, dst, pitch);
    __stvewx(b, dst + 4, pitch);
    __stvewx(c, dst, twice);
    __stvewx(c, dst + 4, twice);
    __stvewx(d, dst, three);
    __stvewx(d, dst + 4, three);
    __stvewx(e, dst, four);
    __stvewx(e, dst + 4, four);
    __stvewx(f, dst, five);
    __stvewx(f, dst + 4, five);
    __stvewx(g, dst, six);
    __stvewx(g, dst + 4, six);
    __stvewx(h, dst, seven);
    __stvewx(h, dst + 4, seven);
}
