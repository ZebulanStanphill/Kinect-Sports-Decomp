typedef unsigned char Byte;
typedef unsigned short U16;
typedef void (*Process)(int, int, float, int, U16 *);

typedef struct {
    char pad[8];
    float *defaults;
    char rest[0x12];
    U16 count;
} Channels;

typedef struct {
    char pad[0x24];
    Byte *codes;
    char gap[0x14];
    Process *callbacks;
    char gap2[8];
    U16 rows, limit;
    unsigned unused;
    Byte *masked;
    float *replacement;
    U16 *map;
    int size;
    unsigned stride;
} Stream;

extern void fn_82807F68(Channels *, Stream *, float *, float *, U16 *, U16 *, int, int);

static __forceinline void copyDefaults(Channels *c, Stream *s, float *out, U16 *dst, U16 *src, int start,
                                       int end)
{
    int i;
    U16 index = *src;
    for (i = start; i < c->count && i < end; i++) {
        Process cb;
        out[*dst] = c->defaults[i];
        if (s->callbacks && (cb = s->callbacks[index]) != 0)
            cb(0, 0, 0.0f, 0, dst);
        else
            ++*dst;
        *src = ++index;
    }
}

void fn_82808220(Channels *c, float *out, Stream *s)
{
    U16 dst = 0, src = 0;
    int row, index = 0;
    __declspec(align(16)) float scratch[128];
    for (row = 0; row < s->rows; row++) {
        unsigned masked, active;
        int i, j;
        if (s->map && s->map[index] != row) {
            out += s->stride;
            continue;
        }
        ++index;
        masked = s->masked && !s->masked[row];
        active = s->limit == 0xffff || row < s->limit;
        for (i = 0; i < c->count; i += 9) {
            fn_82807F68(c, s, out, scratch, &dst, &src, active, masked);
            switch (*s->codes & 3) {
            case 2:
                ++s->codes;
                fn_82807F68(c, s, out, scratch, &dst, &src, active, masked);
                if (!masked)
                    for (j = i + 6; j < c->count && j < i + 9; j++) {
                        out[dst] = c->defaults[j];
                        ++dst;
                        ++src;
                    }
                break;
            case 0:
                if (!masked)
                    copyDefaults(c, s, out, &dst, &src, i + 3, i + 9);
                break;
            case 3:
                ++s->codes;
                fn_82807F68(c, s, out, scratch, &dst, &src, active, masked);
                ++s->codes;
                fn_82807F68(c, s, out, scratch, &dst, &src, active, masked);
                break;
            case 1:
                if (!masked)
                    copyDefaults(c, s, out, &dst, &src, i + 3, i + 6);
                ++s->codes;
                fn_82807F68(c, s, out, scratch, &dst, &src, active, masked);
                break;
            }
            ++s->codes;
        }
        if (masked) {
            for (i = 0; i < s->size; i++)
                out[i] = s->replacement[i];
            out = s->stride ? out + s->stride : out + s->size;
        } else
            out = s->stride ? out + s->stride : out + dst;
        dst = 0;
        src = 0;
    }
}
