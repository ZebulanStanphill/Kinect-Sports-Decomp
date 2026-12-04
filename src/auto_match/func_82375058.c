typedef struct Slot_82375058 {
    char pad[0x58];
    int cnt;
    char pad2[0x88 - 0x5c];
} Slot_82375058;

typedef struct Stats_82375058 {
    Slot_82375058 entries[8];
} Stats_82375058;

typedef struct P3_82375058 {
    char pad0[0x1c];
    void *f1c;
    char pad20[4];
    int f24;
    int f28;
    int f2c;
} P3_82375058;

typedef struct Ent_82375058 {
    char pad0[0x1c];
    void *f1c;
    char pad20[0x148];
    void *f168;
    unsigned f16c;
} Ent_82375058;

typedef struct P4_82375058 {
    char pad0[0x1c];
    void *f1c;
    char pad20[0x8];
    int f28;
    int f2c;
    char pad30[0x278];
    float f2a8;
    int f2ac;
} P4_82375058;

typedef struct Self_82375058 {
    char pad0[0xa4];
    void *fa4;
    char pada8[0x154];
    unsigned f1fc;
    char pad200[4];
    int f204;
    char pad208[0x45c];
    void *f664;
    char pad668[0x174];

    struct {
        char pad[0x1c];
        int f1c;
    } *f7dc;

    char pad7e0[0x234];
    Stats_82375058 stats;
} Self_82375058;

extern float lbl_82191100[];
extern void fn_822315A0(void *);
extern void *fn_822AA770(void *);
extern void *fn_8236FB68(int);
extern void fn_823807F0(void *, unsigned int);
extern void fn_82508078(void *, void *, int);
extern unsigned char fn_8288B760(void *);

void fn_82375058(Self_82375058 *s, unsigned *p2, P3_82375058 *p3, P4_82375058 *p4, int kind)
{
    if (p3->f2c == p4->f2c && (kind == 6 || kind == 7)) {
        void *t;
        Ent_82375058 *e;
        int b;
        int u;
        unsigned k;
        if (s->f1fc == 2 && (p4->f2ac == 0 || p4->f2a8 > lbl_82191100[6])) {
            fn_822AA770(p4->f1c);
        }
        t = fn_8236FB68(0x10);
        if (t != 0)
            fn_82508078(s->fa4, t, 0);
        t = fn_8236FB68(0x25);
        if (t != 0)
            fn_82508078(s->fa4, t, 0);
        e = fn_822AA770(p3->f1c);
        if (e != 0) {
            if (e->f168 != 0)
                u = fn_8288B760(e->f168);
            else
                u = e->f16c;
        }
        b = e != 0 && u != 0;
        k = (!b) + 0x13;
        if (k <= 0x1d) {
            fn_823807F0(s->f664, k);
        }
    }
    if (p3->f24 != 0) {
        s->f7dc->f1c = 1;
    }
    if (s->f204 == 0) {
        Stats_82375058 *stats = &s->stats;
        int row = p3->f2c;
        int col = p3->f28;
        stats->entries[row * 2 + col].cnt++;
    }
    if (p2[1] != 0) {
        fn_822315A0((void *)p2[1]);
    }
}
