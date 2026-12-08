extern "C" {
void *memcpy(void *, const void *, unsigned int);
}

struct Stream_82A8ACB0 {
    virtual void s0();
    virtual unsigned char m4();
    virtual void s8();
    virtual void sc();
    virtual unsigned char m10(void *buf, unsigned int n, unsigned int *got);
};

struct Hdr_82A8ACB0 {
    unsigned int v[7];
    int base1;
    int base2;
    unsigned int o24, o28, o2c, o30;
};

struct Bits_82A8ACB0 {
    char d[0x30];
};
struct Tmp_82A8ACB0 {
    void *vt;
    char d[0xc];
};
struct Tmp2_82A8ACB0 {
    void *vt;
    char d[0x14];
};
struct Rec_82A8ACB0 {
    char d[0x30];
};
struct Pair_82A8ACB0 {
    char d[0x34];
};
struct Rec2c_82A8ACB0 {
    char d[0x2c];
};
struct Rec200_82A8ACB0 {
    char d[0x200];
};

struct Frame_82A8ACB0 {
    unsigned int u50;
    unsigned int u54;
    unsigned int u58;
    unsigned int pad5c;
    unsigned int u60[2];
    unsigned int u68[2];
    char bits[0x30];
    Tmp_82A8ACB0 t330;
    char c320[8];
    Tmp2_82A8ACB0 t318;
    Hdr_82A8ACB0 pair;
    char padpair[0x110 - 0xd0 - 0x34];
    char r2c0[0x30];
    char r290[0x30];
    char buf[0x200];
    unsigned int extra;
};

extern "C" {
void fn_82A862C8(void *, unsigned int, unsigned int);
unsigned char fn_82A86818(void *, void *, unsigned int, unsigned int);
void fn_82A86CB0(void *, void *, unsigned int);
void fn_82A86E00(void *, void *, unsigned int);
unsigned char fn_82A87EC8(Hdr_82A8ACB0 *, Stream_82A8ACB0 *);
unsigned char fn_82A8A9F8(void *, void *);
void fn_82A8C620(void *, unsigned int, unsigned int, void *);
void fn_82A8CF10(void *, Stream_82A8ACB0 *);
extern void *lbl_821CB794[];

bool fn_82A8ACB0(Hdr_82A8ACB0 *h, Stream_82A8ACB0 *s, unsigned int size, unsigned int p4)
{
    Frame_82A8ACB0 f;
    unsigned int i;
    unsigned int off;

    if (h->base1 != 0 && h->base2 != 0 && s->m4() != 0
        && s->m10(f.r290, 0x30, &f.u50) != 0) {
        *(Pair_82A8ACB0 *)&f.pair = *(Pair_82A8ACB0 *)h;
        fn_82A86CB0(f.bits, f.r290, 0x30);
        fn_82A8C620(f.bits, 0, 0x20, &h->v[0]);
        fn_82A8C620(f.bits, 0x20, 0x20, &h->v[1]);
        fn_82A8C620(f.bits, 0x40, 0x20, &h->v[2]);
        fn_82A8C620(f.bits, 0x60, 0x20, &h->v[3]);
        fn_82A8C620(f.bits, 0x80, 0x20, &h->v[4]);
        fn_82A8C620(f.bits, 0xa0, 0x20, &h->v[5]);
        fn_82A8C620(f.bits, 0xc0, 0x20, &h->v[6]);
        fn_82A8C620(f.bits, 0xe0, 0x20, f.u68);
        fn_82A8C620(f.bits, 0x100, 0x20, f.u60);
        fn_82A8C620(f.bits, 0x120, 0x20, &f.u58);
        fn_82A8C620(f.bits, 0x140, 0x20, &f.u54);
        fn_82A8C620(f.bits, 0x160, 0x20, &f.u50);
        h->o24 = h->base2 + f.u68[0];
        h->o28 = h->base2 + f.u60[0];
        h->o2c = h->base1 + f.u58;
        h->o30 = h->base1 + f.u54;
        if (size >= f.u50) {
            if (h->v[0] <= f.pair.v[0] && h->v[1] <= f.pair.v[1]) {
                i = 0;
                if (h->v[5] > 0) {
                    off = 0;
                    do {
                        f.extra = h->base2;
                        fn_82A8CF10(&f.t330, s);
                        if (fn_82A8A9F8(f.buf, &f.t330) == 0) {
                            return false;
                        }
                        *(Rec200_82A8ACB0 *)(off + h->o2c) = *(Rec200_82A8ACB0 *)f.buf;
                        i++;
                        f.t330.vt = lbl_821CB794;
                        off += 0x200;
                    } while (i < h->v[5]);
                }
                i = 0;
                if (h->v[6] > 0) {
                    off = 0;
                    do {
                        if (s->m10(f.c320, 8, &f.u58) == 0) {
                            return false;
                        }
                        fn_82A86E00(f.u60, f.c320, 8);
                        fn_82A8C620(f.u60, 0, 0x20, &f.u50);
                        fn_82A8C620(f.u60, 0x20, 0x20, &f.u54);
                        fn_82A862C8(f.r2c0, f.u54, f.u50 + h->base2);
                        fn_82A8CF10(&f.t318, s);
                        if (fn_82A86818(f.r2c0, &f.t318, size, p4) == 0) {
                            return false;
                        }
                        *(Rec2c_82A8ACB0 *)(off + h->o30) = *(Rec2c_82A8ACB0 *)f.r2c0;
                        i++;
                        f.t318.vt = lbl_821CB794;
                        off += 0x2c;
                    } while (i < h->v[6]);
                }
                return fn_82A87EC8(h, s) != 0;
            }
            *(Pair_82A8ACB0 *)h = *(Pair_82A8ACB0 *)&f.pair;
        }
    }
    return false;
}
}
