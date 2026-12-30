typedef struct Mat4_825FB830 {
    float m[4][4];
} Mat4_825FB830;

typedef struct Slot_825FB830 {
    Mat4_825FB830 proj;
    Mat4_825FB830 view;
    char pad80[0x20];
    int active;
    char padA4[0xc];
} Slot_825FB830;

typedef struct Defaults_825FB830 {
    Mat4_825FB830 view;
    Mat4_825FB830 proj;
} Defaults_825FB830;

extern Defaults_825FB830 lbl_83296890;
extern Slot_825FB830 lbl_83296BE0[];
extern const float lbl_82191EA0[];

void fn_825FB830(float *out, float param, int slotIndex)
{
    const Mat4_825FB830 *a =
        lbl_83296BE0[slotIndex].active ? &lbl_83296BE0[slotIndex].view : &lbl_83296890.view;
    const Mat4_825FB830 *b =
        lbl_83296BE0[slotIndex].active ? &lbl_83296BE0[slotIndex].proj : &lbl_83296890.proj;
    {
        float s = b->m[3][0] * a->m[0][3];
        s += a->m[0][2] * b->m[2][0];
        s += b->m[0][0] * a->m[0][0];
        s += a->m[0][1] * b->m[1][0];
        out[0] = s;
    }
    {
        float s = b->m[3][0] * a->m[1][3];
        s += a->m[1][0] * b->m[0][0];
        s += a->m[1][2] * b->m[2][0];
        s += b->m[1][0] * a->m[1][1];
        out[1] = s;
    }
    {
        float s = a->m[2][1] * b->m[1][0];
        s += a->m[2][2] * b->m[2][0];
        s += a->m[2][3] * b->m[3][0];
        s += a->m[2][0] * b->m[0][0];
        out[2] = s;
    }
    {
        float s = a->m[3][0] * b->m[0][0];
        s += a->m[3][2] * b->m[2][0];
        s += a->m[3][1] * b->m[1][0];
        s += b->m[3][0] * a->m[3][3];
        out[3] = s;
    }
    {
        float s = a->m[0][1] * b->m[1][1];
        s += a->m[0][2] * b->m[2][1];
        s += b->m[3][1] * a->m[0][3];
        s += a->m[0][0] * b->m[0][1];
        out[4] = s;
    }
    {
        float s = a->m[1][3] * b->m[3][1];
        s += a->m[1][1] * b->m[1][1];
        s += a->m[1][2] * b->m[2][1];
        s += a->m[1][0] * b->m[0][1];
        out[5] = s;
    }
    {
        float s = b->m[2][1] * a->m[2][2];
        s += a->m[2][3] * b->m[3][1];
        s += b->m[1][1] * a->m[2][1];
        s += a->m[2][0] * b->m[0][1];
        out[6] = s;
    }
    {
        float s = a->m[3][1] * b->m[1][1];
        s += a->m[3][3] * b->m[3][1];
        s += b->m[2][1] * a->m[3][2];
        s += b->m[0][1] * a->m[3][0];
        out[7] = s;
    }
    out[8] = a->m[0][2];
    out[9] = a->m[1][2];
    out[10] = a->m[2][2];
    out[11] = a->m[3][2];
    {
        float s = a->m[0][1] * b->m[1][3];
        s += a->m[0][2] * b->m[2][3];
        s += b->m[3][3] * a->m[0][3];
        s += a->m[0][0] * b->m[0][3];
        out[12] = s;
    }
    {
        float s = b->m[3][3] * a->m[1][3];
        s += a->m[1][1] * b->m[1][3];
        s += a->m[1][2] * b->m[2][3];
        s += a->m[1][0] * b->m[0][3];
        out[13] = s;
    }
    {
        float s = b->m[2][3] * a->m[2][2];
        s += b->m[3][3] * a->m[2][3];
        s += b->m[1][3] * a->m[2][1];
        s += a->m[2][0] * b->m[0][3];
        out[14] = s;
    }
    {
        float s = b->m[1][3] * a->m[3][1];
        s += b->m[3][3] * a->m[3][3];
        s += b->m[2][3] * a->m[3][2];
        s += b->m[0][3] * a->m[3][0];
        out[15] = s;
    }
    out[16] = b->m[0][0];
    out[17] = b->m[1][0];
    out[18] = b->m[2][0];
    out[19] = b->m[3][0];
    out[20] = b->m[0][1];
    out[21] = b->m[1][1];
    out[22] = b->m[2][1];
    out[23] = b->m[3][1];
    out[24] = b->m[2][2];
    out[25] = b->m[3][2];
    out[26] = param;
    out[27] = lbl_82191EA0[68];
    out[28] = b->m[2][3];
    out[29] = b->m[3][3];
}
