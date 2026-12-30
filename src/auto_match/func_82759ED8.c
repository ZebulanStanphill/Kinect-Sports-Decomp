typedef unsigned char Byte;
typedef unsigned short Channel;
typedef unsigned int Color;

typedef struct Stop {
    Byte pos;

    union {
        Color color;

        struct {
            Byte a, b, g, r;
        };
    };
} Stop;

typedef struct WideColor {
    Channel b, g, r, a;
} WideColor;

extern double fn_82F655D8(double, double);
extern double fn_82F68918(double);
extern Color *fn_82759DE8(Color *, const WideColor *, const WideColor *, int, int);
extern Color *fn_82759CB8(Color *, const WideColor *, const WideColor *, int, int, float);

void fn_82759ED8(Color *ramp, const Stop *stops, unsigned count, float gamma)
{
    Stop fallback;
    Channel table[256];
    unsigned i, j, first;
    Color color;
    unsigned end;
    float inverse;
    if (!count || !stops) {
        fallback.pos = 0;
        fallback.color = 0xff000000;
        count = 1;
        stops = &fallback;
    }
    if (count > 1) {
        inverse = 1.0f;
        if (gamma == 1.0f) {
            for (i = 0; i < 256; i++)
                table[i] = (Channel)((i << 8) | i);
        } else {
            for (i = 0; i < 256; i++)
                table[i] =
                    (Channel)fn_82F68918((float)fn_82F655D8(i * (1.0f / 255.0f), gamma) * 65535.0f + 0.5f);
            inverse = 1.0f / gamma;
        }
        end = 0;
        color = stops[0].color;
        i = stops[0].pos;
        for (first = 0; first < i; first++)
            ramp[first] = color;
        for (j = 1; j < count; j++) {
            WideColor from, to;
            unsigned start = i, span;
            end = stops[j].pos;
            if (end < i)
                end = i;
            span = end - start;
            from.b = table[stops[j - 1].b];
            from.g = table[stops[j - 1].g];
            from.r = table[stops[j - 1].r];
            from.a = (stops[j - 1].a << 8) | stops[j - 1].a;
            to.b = table[stops[j].b];
            to.g = table[stops[j].g];
            to.r = table[stops[j].r];
            to.a = (stops[j].a << 8) | stops[j].a;
            if (gamma == 1.0f) {
                for (; i < end; i++) {
                    Color tmp;
                    Color next = *fn_82759DE8(&tmp, &from, &to, i - start + 1, span);
                    color = next;
                    ramp[i] = next;
                }
            } else {
                for (; i < end; i++) {
                    Color tmp;
                    Color next = *fn_82759CB8(&tmp, &from, &to, i - start + 1, span, inverse);
                    color = next;
                    ramp[i] = next;
                }
            }
        }
        for (; end < 256; end++)
            ramp[end] = color;
    } else {
        for (i = 0; i < 256; i++)
            ramp[i] = stops[0].color;
    }
}
