/* Image filter: resamples a 2D surface with separable tap lists. Each destination row
   accumulates weighted source rows into a pooled Vec4 row buffer that is clamped and
   written out once the last contributing source row has been read. */

#include <string.h>
#pragma intrinsic(memset)

typedef struct Vec4_82923268 {
    float x, y, z, w;
} Vec4_82923268;

/* One tap of a filter: target index and weight. */
typedef struct Tap_82923268 {
    unsigned int index;
    float weight;
} Tap_82923268;

class Surface_82923268
{
  public:
    virtual void Destroy(unsigned int flags);
    virtual long ReadRow(unsigned int row, unsigned int slice, Vec4_82923268 *pixels);
    virtual long WriteRow(unsigned int row, unsigned int slice, Vec4_82923268 *pixels);
    char pad04[0x4];
    unsigned int range; /* 0x08 */
    char pad0c[0x5c];
    unsigned int width;  /* 0x68 */
    unsigned int height; /* 0x6c */
    unsigned int depth;  /* 0x70 */
};

typedef struct Filter_82923268 {
    Surface_82923268 *src;
    Surface_82923268 *dst;
    unsigned int flags;
} Filter_82923268;

extern "C" void *fn_8265C940(unsigned int size, unsigned int attributes);
extern "C" void fn_8265C990(void *p, unsigned int attributes);
extern "C" unsigned char *fn_82922700(unsigned int srcSize, unsigned int dstSize, unsigned int wrap);

/* A pooled destination row: its pixels, the free-list link, and how many source rows
   still have to be accumulated into it. */
struct Row_82923268 {
    Vec4_82923268 *pixels;
    Row_82923268 *next;
    unsigned int pending;

    Row_82923268() : pixels(0), next(0), pending(0)
    {
    }

    ~Row_82923268()
    {
        fn_8265C990(pixels, 0x24810000);
    }

    static void *operator new[](unsigned int size)
    {
        return fn_8265C940(size, 0x24810000);
    }

    static void operator delete[](void *p)
    {
        fn_8265C990(p, 0x24810000);
    }
};

extern "C" long fn_82923268(Filter_82923268 *self)
{
    unsigned char *columns = 0;
    unsigned char *rowTaps = 0;
    Row_82923268 *rows = 0;
    Row_82923268 *freeRows = 0;
    Vec4_82923268 *line = 0;
    void *unused = 0; /* never allocated, but freed with the rest */
    unsigned int wrapX;
    unsigned int wrapY;
    long hr;

    if (self->dst->depth != 1 || self->src->depth != 1) {
        return 0x80004005;
    }

    wrapX = (self->flags & 0x10000) == 0;
    wrapY = (self->flags & 0x20000) == 0;
    if ((columns = fn_82922700(self->src->width, self->dst->width, wrapX)) == 0 ||
        (rowTaps = fn_82922700(self->src->height, self->dst->height, wrapY)) == 0) {
        goto Fail;
    }

    {
        unsigned char *columnsEnd = columns + *(unsigned int *)columns;
        unsigned char *rowsEnd = rowTaps + *(unsigned int *)rowTaps;
        unsigned char *group;
        unsigned char *groupEnd;
        Tap_82923268 *tap;
        unsigned int srcRow;

        rows = new Row_82923268[self->dst->height];
        if (rows == 0) {
            goto OutOfMemory;
        }
        line = (Vec4_82923268 *)fn_8265C940(self->src->width << 4, 0x24810000);
        if (line == 0) {
            goto OutOfMemory;
        }

        for (group = rowTaps + 4; group < rowsEnd; group = groupEnd) {
            groupEnd = group + *(unsigned int *)group;
            for (tap = (Tap_82923268 *)(group + 4); tap < (Tap_82923268 *)groupEnd; tap++) {
                rows[tap->index].pending++;
            }
        }

        srcRow = 0;
        for (group = rowTaps + 4; group < rowsEnd; srcRow++, group = groupEnd) {
            Tap_82923268 *first = (Tap_82923268 *)(group + 4);
            unsigned char *column;
            unsigned char *columnEnd;
            Vec4_82923268 *in;

            groupEnd = group + *(unsigned int *)group;
            for (tap = first; tap < (Tap_82923268 *)groupEnd; tap++) {
                Row_82923268 *row = &rows[tap->index];
                if (row->pixels == 0) {
                    if (freeRows != 0) {
                        row->pixels = freeRows->pixels;
                        freeRows->pixels = 0;
                        freeRows = freeRows->next;
                    } else {
                        row->pixels = (Vec4_82923268 *)fn_8265C940(self->dst->width << 4, 0x24810000);
                        if (row->pixels == 0) {
                            goto OutOfMemory;
                        }
                    }
                    memset(row->pixels, 0, self->dst->width << 4);
                }
            }

            self->src->ReadRow(srcRow, 0, line);

            in = line;
            for (column = columns + 4; column < columnsEnd; in++, column = columnEnd) {
                columnEnd = column + *(unsigned int *)column;
                for (tap = first; tap < (Tap_82923268 *)groupEnd; tap++) {
                    Vec4_82923268 *out = rows[tap->index].pixels;
                    Tap_82923268 *ct;
                    for (ct = (Tap_82923268 *)(column + 4); ct < (Tap_82923268 *)columnEnd; ct++) {
                        float weight = tap->weight * ct->weight;
                        out[ct->index].x += in->x * weight;
                        out[ct->index].y += in->y * weight;
                        out[ct->index].z += in->z * weight;
                        out[ct->index].w += in->w * weight;
                    }
                }
            }

            for (tap = first; tap < (Tap_82923268 *)groupEnd; tap++) {
                Row_82923268 *row = &rows[tap->index];
                unsigned int i;
                if (--row->pending != 0) {
                    continue;
                }
                switch (self->src->range) {
                case 3:
                    for (i = 0; i < self->dst->width; i++) {
                        float v;
                        v = row->pixels[i].x;
                        row->pixels[i].x = v < -1.0f ? -1.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].y;
                        row->pixels[i].y = v < -1.0f ? -1.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].z;
                        row->pixels[i].z = v < -1.0f ? -1.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].w;
                        row->pixels[i].w = v < -1.0f ? -1.0f : (v < 1.0f ? v : 1.0f);
                    }
                    break;
                case 2:
                    for (i = 0; i < self->dst->width; i++) {
                        float v;
                        v = row->pixels[i].x;
                        row->pixels[i].x = v < -1.0f ? -1.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].y;
                        row->pixels[i].y = v < -1.0f ? -1.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].z;
                        row->pixels[i].z = v < -1.0f ? -1.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].w;
                        row->pixels[i].w = v < 0.0f ? 0.0f : (v < 1.0f ? v : 1.0f);
                    }
                    break;
                case 1:
                    for (i = 0; i < self->dst->width; i++) {
                        float v;
                        v = row->pixels[i].x;
                        row->pixels[i].x = v < 0.0f ? 0.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].y;
                        row->pixels[i].y = v < 0.0f ? 0.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].z;
                        row->pixels[i].z = v < 0.0f ? 0.0f : (v < 1.0f ? v : 1.0f);
                        v = row->pixels[i].w;
                        row->pixels[i].w = v < 0.0f ? 0.0f : (v < 1.0f ? v : 1.0f);
                    }
                    break;
                }
                self->dst->WriteRow(tap->index, 0, row->pixels);
                row->next = freeRows;
                freeRows = row;
            }
        }
    }
    hr = 0;
    goto Cleanup;

OutOfMemory:
    hr = 0x8007000e;
    goto Cleanup;
Fail:
    hr = 0x80004005;
Cleanup:
    delete[] rows;
    fn_8265C990(rowTaps, 0x24810000);
    fn_8265C990(columns, 0x24810000);
    fn_8265C990(line, 0x24810000);
    fn_8265C990(unused, 0x24810000);
    return hr;
}
