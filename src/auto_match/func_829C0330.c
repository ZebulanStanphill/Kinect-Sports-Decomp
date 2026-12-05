typedef unsigned char JSAMPLE;
typedef JSAMPLE *JSAMPROW;
typedef JSAMPROW *JSAMPARRAY;
typedef JSAMPARRAY *JSAMPIMAGE;

typedef struct Upsample_829C0330 {
    char pad[0x10];
    int *Cr_r_tab;
    int *Cb_b_tab;
    int *Cr_g_tab;
    int *Cb_g_tab;
} Upsample_829C0330;

typedef struct Cinfo_829C0330 {
    char pad0[0x70];
    unsigned output_width;
    char pad1[0x148 - 0x74];
    JSAMPLE *sample_range_limit;
    char pad2[0x1c8 - 0x14c];
    Upsample_829C0330 *upsample;
} Cinfo_829C0330;

void fn_829C0330(Cinfo_829C0330 *cinfo, JSAMPIMAGE input_buf, unsigned in_row_group_ctr,
                 JSAMPARRAY output_buf)
{
    Upsample_829C0330 *upsample = cinfo->upsample;
    int y, cred, cgreen, cblue;
    int cb, cr;
    JSAMPROW outptr;
    JSAMPROW inptr0, inptr1, inptr2;
    unsigned col;
    JSAMPLE *range_limit = cinfo->sample_range_limit;
    int *Crrtab = upsample->Cr_r_tab;
    int *Cbbtab = upsample->Cb_b_tab;
    int *Crgtab = upsample->Cr_g_tab;
    int *Cbgtab = upsample->Cb_g_tab;

    inptr0 = input_buf[0][in_row_group_ctr];
    inptr1 = input_buf[1][in_row_group_ctr];
    inptr2 = input_buf[2][in_row_group_ctr];
    outptr = output_buf[0];
    for (col = cinfo->output_width >> 1; col > 0; col--) {
        cb = *inptr1++;
        cr = *inptr2++;
        cred = Crrtab[cr];
        cgreen = (Cbgtab[cb] + Crgtab[cr]) >> 16;
        cblue = Cbbtab[cb];
        y = *inptr0++;
        outptr[0] = range_limit[y + cred];
        outptr[1] = range_limit[y + cgreen];
        outptr[2] = range_limit[y + cblue];
        outptr += 3;
        y = *inptr0++;
        outptr[0] = range_limit[y + cred];
        outptr[1] = range_limit[y + cgreen];
        outptr[2] = range_limit[y + cblue];
        outptr += 3;
    }
    if (cinfo->output_width & 1) {
        cb = *inptr1;
        cr = *inptr2;
        cred = Crrtab[cr];
        cgreen = (Cbgtab[cb] + Crgtab[cr]) >> 16;
        cblue = Cbbtab[cb];
        y = *inptr0;
        outptr[0] = range_limit[y + cred];
        outptr[1] = range_limit[y + cgreen];
        outptr[2] = range_limit[y + cblue];
    }
}
