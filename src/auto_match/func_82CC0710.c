/* WMV/VC-1 decoder: builds (once per [n][set] slot) the lookup tables of the field motion vector
   predictor scaling, one for the horizontal component and three for the vertical one (the plain value
   and the two with the field parity offset), then makes them the current tables. Each entry is
   Clip3(-range, range - 1, scaled) for a predictor value in the table's index range. */
extern short *fn_82C562F0(int heap, int size, char *tag);
extern int fn_830C6378(int lo, int v, int hi);
extern char lbl_82196582[];

typedef struct Dec_82CC0710 {
    char pad0[0x1a4];
    int rangeX; /* 0x1a4 */
    int rangeY; /* 0x1a8 */
    char pad1ac[0x54c8 - 0x1ac];
    int set; /* 0x54c8 */
    char pad54cc[0x553c - 0x54cc];
    int scaleZone1X;  /* 0x553c */
    int scaleZone1Y;  /* 0x5540 */
    int zone1OffsetX; /* 0x5544 */
    int zone1OffsetY; /* 0x5548 */
    int scaleSame1;   /* 0x554c */
    int scaleSame2;   /* 0x5550 */
    char pad5554[0x6070 - 0x5554];
    int heap; /* 0x6070 */
    char pad6074[0xb254 - 0x6074];
    short *scaleTablesX[4][2]; /* 0xb254 */
    short *scaleTablesY[4][2]; /* 0xb274 */
    char padb294[0xb2d4 - 0xb294];
    short *scaleX; /* 0xb2d4 */
    short *scaleY; /* 0xb2d8 */
} Dec_82CC0710;

int fn_82CC0710(Dec_82CC0710 *dec, int n)
{
    int set;
    int heap;
    short *table;
    short *buf;
    short *mid;
    short *plain;
    short *offset;
    int i;
    int scaled;
    int pos;
    int neg;
    short posClipped;
    short negClipped;

    set = dec->set;
    heap = dec->heap + 8;
    table = dec->scaleTablesX[n][set];
    if (table != 0) {
        dec->scaleX = table;
        dec->scaleY = dec->scaleTablesY[n][set];
        return 0;
    }
    buf = fn_82C562F0(heap, 0x400, lbl_82196582);
    dec->scaleTablesX[n][set] = buf;
    if (buf == 0) {
        return -9;
    }
    mid = buf + 0x100;
    for (i = 0; i < 0x100; i++) {
        if (i < dec->scaleZone1X) {
            scaled = dec->scaleSame1 * i;
            pos = scaled >> 8;
            neg = -scaled >> 8;
        } else {
            scaled = dec->scaleSame2 * i;
            pos = (scaled >> 8) + dec->zone1OffsetX;
            neg = (-scaled >> 8) + ~dec->zone1OffsetX + 1;
        }
        posClipped = (short)fn_830C6378(-dec->rangeX, pos, dec->rangeX - 1);
        negClipped = (short)fn_830C6378(-dec->rangeX, neg, dec->rangeX - 1);
        mid[i] = posClipped;
        mid[-i] = negClipped;
    }
    mid[-0x100] = (short)fn_830C6378(-dec->rangeX, -0x100, dec->rangeX - 1);

    buf = fn_82C562F0(heap, 0x300, lbl_82196582);
    dec->scaleTablesY[n][set] = buf;
    if (buf == 0) {
        return -9;
    }
    plain = buf + 0x40;
    offset = buf + 0xc0;
    for (i = 0; i < 0x40; i++) {
        if (i < dec->scaleZone1Y) {
            scaled = dec->scaleSame1 * i;
            pos = (scaled >> 7) & ~1;
            neg = (-scaled >> 7) & ~1;
        } else {
            scaled = dec->scaleSame2 * i;
            pos = ((scaled >> 7) & ~1) + dec->zone1OffsetY * 2;
            neg = (~dec->zone1OffsetY + 1) * 2 + ((-scaled >> 7) & ~1);
        }
        plain[i] = (short)fn_830C6378(-dec->rangeY, pos, dec->rangeY - 2);
        plain[-i] = (short)fn_830C6378(-dec->rangeY, neg, dec->rangeY - 2);
        offset[i] = (short)fn_830C6378(1 - dec->rangeY, pos + 1, dec->rangeY - 1);
        offset[-i] = (short)fn_830C6378(1 - dec->rangeY, neg + 1, dec->rangeY - 1);
        offset[0x80 + i] = (short)fn_830C6378(1 - dec->rangeY, pos - 1, dec->rangeY - 1);
        offset[0x80 - i] = (short)fn_830C6378(1 - dec->rangeY, neg - 1, dec->rangeY - 1);
    }
    plain[-0x40] = (short)fn_830C6378(-dec->rangeY, -0x80, dec->rangeY - 2);
    offset[-0x40] = (short)fn_830C6378(1 - dec->rangeY, -0x7f, dec->rangeY - 1);
    offset[0x40] = (short)fn_830C6378(1 - dec->rangeY, -0x81, dec->rangeY - 1);
    dec->scaleX = dec->scaleTablesX[n][set];
    dec->scaleY = dec->scaleTablesY[n][set];
    return 0;
}
