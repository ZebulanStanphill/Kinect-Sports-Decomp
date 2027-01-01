typedef unsigned char *Plane;
typedef void (*Filter_82F42300)(Plane, int, int, Plane, int, int);

typedef struct State_82F42300 {
    char pad0[0x14];
    Plane y, u, v;
    char pad20[0x2d0 - 0x20];
    int width;
    unsigned rows;
    char pad2d8[0x31c - 0x2d8];
    int pitch, height;
    char pad324[0x564 - 0x324];
    int stride, chromaStride;
    char pad56c[0xaf0 - 0x56c];
    int mode;
    char padaf4[0x1a90 - 0xaf4];
    Plane auxMap;
    int pad1a94;
    Plane mapY, altY;
    char pad1aa0[12];
    Plane altU, altV, mapU, mapV, aux;
    char pad1ac0[0x1ae8 - 0x1ac0];
    int pending;
    char pad1aec[0x1bac - 0x1aec];
    Filter_82F42300 filterY, filterC;
    char pad1bb4[0x1e7c - 0x1bb4];
    Plane y2, u2, v2;
    char pad1e88[0x4a94 - 0x1e88];
    Plane refY, refU, refV;
    char pad4aa0[0x4f30 - 0x4aa0];
    int single;
    char pad4f34[0x5268 - 0x4f34];
    int hasAux;
    char pad526c[0x6d8c - 0x526c];
    int chroma;
    char pad6d90[0x6de4 - 0x6d90];
    int parity, reference;
} State_82F42300;

#define FIELD(Y, U, V, odd)                                                                                  \
    do {                                                                                                     \
        y = s->Y + first * 16 * s->stride + (odd) * (s->stride >> 1);                                        \
        my = s->mapY + (8 * first + (odd)) * step;                                                           \
        if (s->chroma) {                                                                                     \
            u = s->U + first * 8 * s->chromaStride + (odd) * (s->chromaStride >> 1);                         \
            v = s->V + first * 8 * s->chromaStride + (odd) * (s->chromaStride >> 1);                         \
            mu = s->mapU + (8 * first + (odd)) * step;                                                       \
            mv = s->mapV + (8 * first + (odd)) * step;                                                       \
        }                                                                                                    \
    } while (0)
#define REFERENCE(Y, U, V, odd)                                                                              \
    do {                                                                                                     \
        y = s->refY + (first * 32 - 32 + (odd)) * (s->stride >> 1) - 32;                                     \
        my = s->Y + (8 * first + (odd)) * step;                                                              \
        if (s->chroma) {                                                                                     \
            u = s->refU + (first * 16 - 16 + (odd)) * (s->chromaStride >> 1) - 16;                           \
            v = s->refV + (first * 16 - 16 + (odd)) * (s->chromaStride >> 1) - 16;                           \
            mu = s->U + (8 * first + (odd)) * step;                                                          \
            mv = s->V + (8 * first + (odd)) * step;                                                          \
        }                                                                                                    \
    } while (0)
#define PAIR(filter, plane, stride, map, n)                                                                  \
    do {                                                                                                     \
        s->filter(plane, s->stride >> 1, s->stride, map, step * 2, n);                                       \
        s->filter(plane + (s->stride >> 1), s->stride >> 1, s->stride, map + step, step * 2, n);             \
    } while (0)

void fn_82F42300(State_82F42300 *s, int first, int end)
{
    int pitch = s->width * 4, step = pitch + 16;
    int lines = (end - first) * 16, auxLines;
    Plane y, u = 0, v = 0, my, mu = 0, mv = 0;
    auxLines = lines;
    if (first == 0)
        lines += 16;
    if (end == s->rows) {
        lines += 16;
        auxLines = (auxLines + s->height - end * 16) & ~1;
    }
    if (s->hasAux) {
        Plane a, m;
        if (!s->parity) {
            a = s->aux + first * 32 * s->pitch;
            m = s->auxMap + first * 8 * pitch;
        } else {
            a = s->aux + (first * 32 + 1) * s->pitch;
            m = s->auxMap + (first * 8 + 1) * pitch;
        }
        s->filterY(a, s->pitch, s->pitch * 2, m, pitch * 2, auxLines);
    }
    if (!s->reference && s->single != 1) {
        if (first) {
            y = s->y + (first + 1) * 16 * s->stride;
            my = s->mapY + (first + 1) * 8 * step;
            if (s->chroma) {
                u = s->u + (first + 1) * 8 * s->chromaStride;
                v = s->v + (first + 1) * 8 * s->chromaStride;
                mu = s->mapU + (first + 1) * 8 * step;
                mv = s->mapV + (first + 1) * 8 * step;
            }
        } else {
            y = s->y;
            my = s->mapY;
            if (s->chroma) {
                u = s->u;
                v = s->v;
                mu = s->mapU;
                mv = s->mapV;
            }
        }
        PAIR(filterY, y, stride, my, lines);
        if (s->chroma) {
            PAIR(filterC, u, chromaStride, mu, lines >> 1);
            PAIR(filterC, v, chromaStride, mv, lines >> 1);
        }
        return;
    }
    if (s->mode == 2) {
        if (!s->reference) {
            if (!s->pending)
                return;
            s->pending = 0;
            if (!s->parity)
                FIELD(y2, u2, v2, 1);
            else
                FIELD(y2, u2, v2, 0);
        } else {
            if (!s->parity)
                REFERENCE(altY, altU, altV, 1);
            else
                REFERENCE(altY, altU, altV, 0);
        }
    } else {
        if (!s->reference) {
            if (!s->pending)
                return;
            if (!s->parity)
                FIELD(y, u, v, 1);
            else
                FIELD(y, u, v, 0);
        } else {
            if (!s->parity)
                REFERENCE(mapY, mapU, mapV, 1);
            else
                REFERENCE(mapY, mapU, mapV, 0);
        }
    }
    if (my) {
        if (first) {
            y += (s->stride >> 1) * 32;
            my += step * 8;
            if (s->chroma) {
                u += (s->chromaStride >> 1) * 16;
                v += (s->chromaStride >> 1) * 16;
                mu += step * 8;
                mv += step * 8;
            }
        }
        s->filterY(y, s->stride >> 1, s->stride, my, step * 2, lines);
        if (s->chroma) {
            s->filterC(u, s->chromaStride >> 1, s->chromaStride, mu, step * 2, lines >> 1);
            s->filterC(v, s->chromaStride >> 1, s->chromaStride, mv, step * 2, lines >> 1);
        }
    }
}
