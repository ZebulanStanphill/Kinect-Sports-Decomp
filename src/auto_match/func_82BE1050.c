#include <math.h>

typedef struct Complex_82BE1050 {
    float re;
    float im;
} Complex_82BE1050;

void fn_82BE1050(Complex_82BE1050 *twiddles, float *cosTable, float *sinTable, int count)
{
    double step;
    double angle;
    int i;
    int written;

    step = 3.1415926 / (double)(count * 4);
    for (i = 0; i < count; i++) {
        angle = (i + 0.5) * step;
        twiddles[i].re = (float)cos(angle);
        twiddles[i].im = (float)-sin(angle);
    }
    written = 0;
    for (i = 0; i < count; i++) {
        if (i != 0 && i % 10 == 0) {
            cosTable[written] = 0.0f;
            sinTable[written] = 0.0f;
            written++;
            cosTable[written] = 0.0f;
            sinTable[written] = 0.0f;
            written++;
            cosTable[written] = 0.0f;
            sinTable[written] = 0.0f;
            written++;
            cosTable[written] = 0.0f;
            sinTable[written] = 0.0f;
            written++;
            cosTable[written] = 0.0f;
            sinTable[written] = 0.0f;
            written++;
            cosTable[written] = 0.0f;
            sinTable[written] = 0.0f;
            written++;
        }
        angle = (i + 0.5) * step;
        cosTable[written] = (float)cos(angle);
        sinTable[written] = (float)-sin(angle);
        written++;
    }
    if (written > 9) {
        while (written % 16 != 0) {
            cosTable[written] = 0.0f;
            sinTable[written] = 0.0f;
            written++;
        }
    }
}
