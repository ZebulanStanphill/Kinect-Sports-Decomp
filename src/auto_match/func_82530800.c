typedef struct Settings_82530800 {
    char pad0[0x304];
    unsigned int width;  /* 0x304 */
    unsigned int height; /* 0x308 */
    char pad30C[0x318 - 0x30C];
    unsigned int mode; /* 0x318 */
    char pad31C[0x330 - 0x31C];
} Settings_82530800;

extern Settings_82530800 lbl_83296890;

extern float fn_82531688(void);
extern float fn_825316F0(void);

static __forceinline float Ratio(float width, float height)
{
    float scale;

    scale = width / fn_82531688();
    return scale / (height / fn_825316F0());
}

float fn_82530800(void)
{
    switch (lbl_83296890.mode) {
    case 0:
        return Ratio(4.0f, 3.0f);
    case 1:
        return Ratio(16.0f, 9.0f);
    case 2:
        return Ratio(2.35f, 1.0f);
    case 3:
        return (float)lbl_83296890.width / (float)lbl_83296890.height;
    default:
        break;
    }
    return Ratio(16.0f, 9.0f);
}
