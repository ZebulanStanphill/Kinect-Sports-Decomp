extern unsigned int lbl_83265A2C[10];
extern unsigned int lbl_832760AC;
extern unsigned int lbl_832767BC;

unsigned int fn_825086C8(void)
{
    return ((lbl_83265A2C[7] + 7) >> 3) + ((lbl_83265A2C[5] + 7) >> 3) + ((lbl_83265A2C[3] + 7) >> 3) +
           ((lbl_832760AC + 7) >> 3) + ((lbl_832767BC + 7) * 4);
}
