typedef unsigned char Byte;

typedef struct Macroblock {
    unsigned flags;
    int coded[6];
    Byte pad1c[0x1c];
    signed char mode[6];
    Byte pad3e[12];
    Byte special[6];
    Byte pad50[16];
    int table;
    Byte pad64[28];
    Byte mask1[6], mask2[6], mask4[6];
} Macroblock;

typedef struct Decoder {
    Byte pad[0x2d0];
    int width;
    Byte pad2d4[0x564 - 0x2d4];
    int stride, uvStride;
    Byte pad56c[0x92c - 0x56c];
    Byte *planes[7];
    Byte *alternate[8];
    Byte pad968[0x1f98 - 0x968];
    void (*transform)(void *, void *, int, unsigned);
    Byte pad1f9c[0x18];
    void (*copy)(struct Decoder *, Byte *, void *, int, int);
    Byte pad1fb8[0x78];
    int quant;
    Byte pad2034[0x6d24 - 0x2034];
    Byte *tables;
} Decoder;

extern void fn_82ED5D40(Decoder *, Byte *, void *, void *, Byte *, int, int, Byte *);
extern void fn_82ED5DB8(Decoder *, Byte *, void *, void *, Byte *, int, Byte *, int, Byte, int, Byte *);
extern void fn_82ED5EB0(Decoder *, Byte *, void *, void *, Byte *, int, Byte *, int, Byte, int, Byte *);
extern void fn_82ED5FA8(Decoder *, Byte *, void *, void *, Byte *, short *, Byte, int, Byte *);
extern unsigned fn_82F07E00(Decoder *, Byte *, int, void *, int, Byte *);
extern void fn_82F1C3A0(Decoder *, int, int, Byte *, int, void *, void *, Byte *, int, int, Byte *, Byte *,
                        int);

static __forceinline unsigned Mode(Macroblock *mb, int index, int type)
{
    if (type != 3)
        return type;
    if (mb->flags & 0x10000000)
        return mb->mode[index];
    return (mb->flags >> 24) & 7;
}

void fn_82ED61A8(Decoder *d, int alternate, Macroblock *mb, int x, int y, Byte *luma, Byte *u, Byte *v,
                 void *scratch, void *coeff, Byte *data, short *dc, Byte *a, short *da, Byte *b, short *db,
                 Byte *c, short *dc1, Byte *e, short *de, Byte *split, short *values, int type)
{
    /* Four luma blocks use a two-by-two grid, followed by one block per chroma plane. */
    Byte *table = d->tables + mb->table * 52;
    int i;
    for (i = 0; i < 4; i++) {
        int mode = type;
        int stride;
        Byte *dst;
        if (type == 3)
            mode = *(Byte *)mb & 7;
        stride = d->stride;
        dst = luma + (((i & 2) << 2) * stride + ((i & 1) << 3));
        if (mb->special[i]) {
            Byte **planes = alternate ? d->alternate : d->planes;
            Byte *ref = planes[i & 2] + (x * 2 + (i & 1)) * 16;
            fn_82F1C3A0(d, x, y, dst, stride, scratch, coeff, data + 256 * i, dc[i], i, table, ref,
                        d->width * 16);
        } else if (mb->coded[i]) {
            if (type == 3)
                mode = Mode(mb, i, type);
            switch (mode) {
            case 0:
                fn_82ED5D40(d, dst, scratch, coeff, data + i * 256, dc[i], stride, table);
                break;
            case 1:
                fn_82ED5DB8(d, dst, scratch, coeff, a + i * 128, da[i], b + i * 128, db[i], mb->mask1[i],
                            stride, table);
                break;
            case 2:
                fn_82ED5EB0(d, dst, scratch, coeff, c + i * 128, dc1[i], e + i * 128, de[i], mb->mask2[i],
                            stride, table);
                break;
            case 4:
                fn_82ED5FA8(d, dst, scratch, coeff, split + i * 256, values + i * 4, mb->mask4[i], stride,
                            table);
                break;
            }
        }
    }
    for (i = 4; i < 6; i++, u = v) {
        int mode = type;
        if (type == 3)
            mode = *(Byte *)mb & 7;
        if (mb->special[i]) {
            Byte **plane = alternate ? (i == 4 ? d->alternate + 4 : d->alternate + 7)
                                     : (i == 4 ? d->planes + 3 : d->planes + 5);
            fn_82F1C3A0(d, x, y, u, d->uvStride, scratch, coeff, data + 256 * i, dc[i], i, table,
                        *plane + x * 16, d->width * 8);
        } else if (mb->coded[i]) {
            if (type == 3)
                mode = Mode(mb, i, type);
            switch (mode) {
            case 0: {
                int stride = d->uvStride;
                unsigned r = fn_82F07E00(d, data + i * 256, dc[i], coeff, d->quant, table);
                d->transform(scratch, coeff, 8, r);
                d->copy(d, u, scratch, stride, 8);
                break;
            }
            case 1:
                fn_82ED5DB8(d, u, scratch, coeff, a + i * 128, da[i], b + i * 128, db[i], mb->mask1[i],
                            d->uvStride, table);
                break;
            case 2:
                fn_82ED5EB0(d, u, scratch, coeff, c + i * 128, dc1[i], e + i * 128, de[i], mb->mask2[i],
                            d->uvStride, table);
                break;
            case 4:
                fn_82ED5FA8(d, u, scratch, coeff, split + i * 256, values + i * 4, mb->mask4[i], d->uvStride,
                            table);
                break;
            }
        }
    }
}
