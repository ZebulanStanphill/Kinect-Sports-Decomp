extern void *memcpy(void *, const void *, unsigned int);

typedef struct Entry_825587E8 {
    unsigned int pad0;
    const char *name;
} Entry_825587E8;

typedef struct ShaderTables_825587E8 {
    Entry_825587E8 pixel[89];  /* 0x000..0x2c8 */
    Entry_825587E8 vertex[35]; /* 0x2c8..0x3e0 */
} ShaderTables_825587E8;

typedef struct ShaderPair_825587E8 {
    unsigned int src;
    unsigned int handle;
} ShaderPair_825587E8;

typedef struct State_825587E8 {
    char pad00[0x2a88];
    unsigned int f2a88;
} State_825587E8;

typedef struct Gamma_825587E8 {
    unsigned int pad0[2];
    float f08;
    unsigned int pad0c[3];
    unsigned int f18;
    int f1c;
} Gamma_825587E8;

typedef struct Global_825587E8 {
    char pad000[0x320];
    int ready;
} Global_825587E8;

extern unsigned char lbl_83297848;
extern State_825587E8 *lbl_8320A898;
extern unsigned int lbl_831C1104[3];
extern const float lbl_821CA45C[2];
extern Gamma_825587E8 lbl_831D44F0;
extern unsigned char lbl_8326FA08[];
extern const ShaderTables_825587E8 lbl_82190410;
extern int lbl_8327F93C;
extern ShaderPair_825587E8 lbl_831C1CE8[26];
extern Global_825587E8 lbl_83296890;

extern unsigned int fn_82A1BB18(void);
extern int fn_82520158(const char *, void *, int);
extern void *fn_8251F720(void *, int);
extern void fn_825B71D0(void);
extern void fn_8251FA58(void *);
extern int fn_82526C70(char *, int, const char *, ...);
extern unsigned int fn_82631830(void);
extern unsigned int fn_82631488(void);
extern unsigned int fn_82631BF8(unsigned int);
extern void fn_82530948(int);
extern void fn_8256BC38(void);

void fn_825587E8(void)
{
    unsigned char info[16];
    char name[128];

    if (lbl_83297848 == 0) {
        State_825587E8 *state = lbl_8320A898;
        void *data;
        unsigned int *vsDst;
        unsigned int *psDst;
        int i;

        if (state->f2a88 != 0) {
            fn_82A1BB18();
        }
        state->f2a88 = fn_82A1BB18();
        for (i = 0; i < 3; i++) {
            lbl_831C1104[i] = 0x3f800000;
        }
        lbl_831D44F0.f08 = lbl_821CA45C[1];
        lbl_831D44F0.f1c = -1;
        lbl_831D44F0.f18 = 0;

        if (fn_82520158("gamma_params", info, 0) != 0 && (data = fn_8251F720(info, 0)) != 0) {
            memcpy(lbl_8326FA08, data, 0x18);
            fn_825B71D0();
            fn_8251FA58(data);
        }

        vsDst = (unsigned int *)((char *)&lbl_8327F93C - 0x8c);
        for (i = 0; i < 35; i++) {
            fn_82526C70(name, 0x80, "globalVertexShader_%s", lbl_82190410.vertex[i].name);
            fn_82520158(name, info, 0);
            data = fn_8251F720(info, 0);
            vsDst[i] = fn_82631830();
            fn_8251FA58(data);
        }

        psDst = (unsigned int *)((char *)&lbl_8327F93C + 4);
        for (i = 0; i < 89; i++) {
            fn_82526C70(name, 0x80, "globalPixelShader_%s", lbl_82190410.pixel[i].name);
            fn_82520158(name, info, 0);
            data = fn_8251F720(info, 0);
            psDst[i] = fn_82631488();
            fn_8251FA58(data);
        }

        {
            int pixelInited = lbl_8327F93C;
            *(unsigned int *)((char *)&lbl_8327F93C - 0x90) = 1;
            if (pixelInited == 0) {
                for (i = 0; i < 26; i++) {
                    lbl_831C1CE8[i].handle = fn_82631BF8(lbl_831C1CE8[i].src);
                }
                lbl_8327F93C = 1;
            }
        }

        lbl_83296890.ready = 1;
        fn_82530948(0);
        fn_8256BC38();
        lbl_83297848 = 1;
    }
}
