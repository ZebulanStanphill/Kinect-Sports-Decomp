/* libjpeg 6b jdcoefct.c start_iMCU_row (game copy of the decompressor). */
typedef struct {
    int pad0[3];
    int v_samp_factor; /* 0xc */
    char pad10[0x48 - 0x10];
    int last_row_height; /* 0x48 */
} comp_829BB528;

typedef struct {
    int pad0[5];
    unsigned int MCU_ctr;      /* 0x14 */
    int MCU_vert_offset;       /* 0x18 */
    int MCU_rows_per_iMCU_row; /* 0x1c */
} coef_829BB528;

typedef struct {
    char pad0[0x98];
    unsigned int input_iMCU_row; /* 0x98 */
    char pad9c[0x144 - 0x9c];
    unsigned int total_iMCU_rows; /* 0x144 */
    int pad148;
    int comps_in_scan;               /* 0x14c */
    comp_829BB528 *cur_comp_info[4]; /* 0x150 */
    char pad160[0x1b0 - 0x160];
    coef_829BB528 *coef; /* 0x1b0 */
} cinfo_829BB528;

void fn_829BB528(cinfo_829BB528 *cinfo)
{
    coef_829BB528 *coef = cinfo->coef;

    if (cinfo->comps_in_scan > 1) {
        coef->MCU_rows_per_iMCU_row = 1;
    } else {
        if (cinfo->input_iMCU_row < (cinfo->total_iMCU_rows - 1))
            coef->MCU_rows_per_iMCU_row = cinfo->cur_comp_info[0]->v_samp_factor;
        else
            coef->MCU_rows_per_iMCU_row = cinfo->cur_comp_info[0]->last_row_height;
    }

    coef->MCU_ctr = 0;
    coef->MCU_vert_offset = 0;
}
