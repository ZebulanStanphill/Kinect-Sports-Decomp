typedef struct Settings_82530740 {
    char pad00[0x6c];
    unsigned int aspect; /* 0x6c */
} Settings_82530740;

typedef struct Globals_82530740 {
    char pad000[0x250];
    Settings_82530740 *settings; /* 0x250 */
} Globals_82530740;

extern Globals_82530740 lbl_83296890;
extern const float lbl_8218E8FC;
extern float fn_82531688(void);
extern float fn_825316F0(void);
extern float fn_82530800(void);

float fn_82530740(void)
{
    float width;

    switch (lbl_83296890.settings->aspect) {
    case 1:
        width = 16.0f / fn_82531688();
        return width / (9.0f / fn_825316F0());
    case 3:
        return fn_82530800();
    case 2:
        width = 2.35f / fn_82531688();
        return width / (1.0f / fn_825316F0());
    case 0:
        width = lbl_8218E8FC / fn_82531688();
        return width / (3.0f / fn_825316F0());
    default:
        width = 16.0f / fn_82531688();
        return width / (9.0f / fn_825316F0());
    }
}
