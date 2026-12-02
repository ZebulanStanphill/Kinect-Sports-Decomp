extern double cos(double);
extern double sqrt(double);
extern double fn_82F64F30(double);

typedef struct {
    unsigned char pad0[0x22];
    unsigned short count;
    unsigned char pad24[0x3c - 0x24];
    int f3c;
    unsigned char pad40[0x224 - 0x40];
    float ***mats;
} Ctx_82C2E7C0;

typedef struct {
    float m1[1][1];
    float m2[2][2];
    float m3[3][3];
    float m4[4][4];
    float m5[5][5];
    float m6[6][6];
} MatTab_82C2E7C0;

extern MatTab_82C2E7C0 lbl_83175BB8;

int fn_82C2E7C0(Ctx_82C2E7C0 *c)
{
    int n;
    if (c->f3c >= 3) {
        for (n = 1; n <= c->count; n++) {
            switch (n) {
            case 0:
                break;
            case 1:
                c->mats[1][0] = lbl_83175BB8.m1[0];
                break;
            case 2:
                c->mats[2][0] = lbl_83175BB8.m2[0];
                c->mats[2][1] = lbl_83175BB8.m2[1];
                break;
            case 3:
                c->mats[3][0] = lbl_83175BB8.m3[0];
                c->mats[3][1] = lbl_83175BB8.m3[1];
                c->mats[3][2] = lbl_83175BB8.m3[2];
                break;
            case 4:
                c->mats[4][0] = lbl_83175BB8.m4[0];
                c->mats[4][1] = lbl_83175BB8.m4[1];
                c->mats[4][2] = lbl_83175BB8.m4[2];
                c->mats[4][3] = lbl_83175BB8.m4[3];
                break;
            case 5:
                c->mats[5][0] = lbl_83175BB8.m5[0];
                c->mats[5][1] = lbl_83175BB8.m5[1];
                c->mats[5][2] = lbl_83175BB8.m5[2];
                c->mats[5][3] = lbl_83175BB8.m5[3];
                c->mats[5][4] = lbl_83175BB8.m5[4];
                break;
            case 6:
                c->mats[6][0] = lbl_83175BB8.m6[0];
                c->mats[6][1] = lbl_83175BB8.m6[1];
                c->mats[6][2] = lbl_83175BB8.m6[2];
                c->mats[6][3] = lbl_83175BB8.m6[3];
                c->mats[6][4] = lbl_83175BB8.m6[4];
                c->mats[6][5] = lbl_83175BB8.m6[5];
                break;
            default: {
                float **mat = c->mats[n];
                float pi = (float)fn_82F64F30(1.0) * 4.0f;
                int i = 0;
                if (i < n) {
                    do {
                        float row_scale = (i == 0 ? 1.0f / (float)sqrt(2.0) : 1.0f) *
                                          (float)sqrt((double)(2.0f / (float)n));
                        int j = 0;
                        do {
                            float val = (float)cos((double)((((float)j + 0.5f) * (float)i * pi) / (float)n)) *
                                        row_scale;
                            int q = (int)((val < 0.0f ? val - 0.0625f : val + 0.0625f) * 8.0f);
                            mat[j][i] = (float)q * 0.125f;
                            j++;
                        } while (j < n);
                        i++;
                    } while (i < n);
                }
                break;
            }
            }
        }
    }
    return 0;
}
