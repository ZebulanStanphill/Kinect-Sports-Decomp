typedef struct {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int width;
    int height;
    char pad1c[0x3c - 0x1c];
    int f3c;
    int f40;
    char pad44[0x58 - 0x44];
} Ent_82E8CB60;
typedef struct {
    int f0;
    unsigned int f4;
    int f8;
    int fc;
    unsigned int f10;
} Bits_82E8CB60;
typedef struct {
    char pad0[0x10];
    int cur;
    char pad14[0x31c - 0x14];
    int w;
    int h;
    char pad324[0x548 - 0x324];
    int f548;
    int f54c;
    int f550;
    int f554;
    int f558;
    int f55c;
    int f560;
    int f564;
    int f568;
    char pad56c[0x64c - 0x56c];
    int f64c;
    char pad650[0x6a4 - 0x650];
    Ent_82E8CB60 ents[0x40];
    char padx[0x1ebc - 0x6a4 - 0x40 * 0x58];
    Bits_82E8CB60 *bits;
    char pad1ec0[0x1f08 - 0x1ec0];
    unsigned int f1f08;
    char pad1f0c[0x4a94 - 0x1f0c];
    int f4a94;
    int f4a98;
    int f4a9c;
    int f4aa0;
    char pad4aa4[0x4ef8 - 0x4aa4];
    int f4ef8;
    int f4efc;
    double f4f00;
    double f4f08;
    double f4f10;
    double f4f18;
    char pad4f20[0x525c - 0x4f20];
    int f525c;
} Enc_82E8CB60;
extern int lbl_83248E44;
extern int lbl_83248E48;
extern int lbl_83248E50;
extern double lbl_83248E60;
extern double lbl_83248E68;
extern double lbl_83248E70;
extern double lbl_83248E78;
extern double lbl_83248E80;
extern double lbl_82017EF8;
extern void fn_82ED4B70(Enc_82E8CB60 *e, int a, int b, int c, int w, int h, int w2, int h2);
extern void fn_82F02E20(Enc_82E8CB60 *e, int a, int b, int c, int y, int u, int v);
extern void fn_82ED9AF0(Enc_82E8CB60 *e, int a, int b, int w, int h);

void fn_82E8CB60(Enc_82E8CB60 *e)
{
    int cur;
    if (lbl_83248E44 == 0 && lbl_83248E48 == 0) {
        return;
    }
    if (e->f64c == 0 || (cur = e->cur) == 0) {
        fn_82ED4B70(e, e->f4a94, e->f4a98, e->f4a9c, e->w, e->h, e->w + 0x40, e->h + 0x40);
        fn_82ED9AF0(e, e->f4aa0, e->f4ef8, e->w, e->h);
    } else {
        int w = e->ents[0].width;
        int saved = e->ents[0].f0;
        int size;
        int u;
        e->f564 = w;
        e->f550 = e->ents[0].fc;
        e->f55c = e->ents[0].f10;
        e->f548 = e->ents[0].f4;
        e->f554 = e->ents[0].f8;
        e->f568 = w >> 1;
        e->ents[0].f0 = cur;
        e->cur = 0;
        size = e->ents[0].width * e->ents[0].height;
        u = e->f4ef8 + size;
        fn_82F02E20(e, e->f4a94, e->f4a98, e->f4a9c, e->f4ef8, u, u + (size >> 2));
        fn_82ED9AF0(e, e->f4aa0, e->f4ef8, e->ents[0].width, e->ents[0].height);
        e->cur = cur;
        e->ents[0].f0 = saved;
        e->f550 = e->ents[cur].fc;
        e->f55c = e->ents[cur].f10;
        e->f548 = e->ents[cur].f4;
        e->f554 = e->ents[cur].f8;
        e->f564 = e->ents[cur].f3c;
        e->f568 = e->ents[cur].f40;
    }
    if (lbl_83248E48 != 0) {
        e->f1f08 = (((0x27 - e->bits->f10) >> 3) + e->bits->f4) * 8;
    }
    if (e->f525c != 0) {
        lbl_83248E80 += (double)(((0x27 - e->bits->f10) >> 3) + e->bits->f4) * lbl_82017EF8;
        lbl_83248E60 += e->f4f00;
        lbl_83248E68 += e->f4f18;
        lbl_83248E70 += e->f4f08;
        lbl_83248E78 += e->f4f10;
        lbl_83248E50++;
    }
}
