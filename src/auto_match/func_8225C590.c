extern void *fn_8265C9E0(unsigned int size);
extern void *fn_8225C430(void *self);
extern void *lbl_83298FDC;
extern unsigned int lbl_83298FE0;

void *fn_8225C590(void)
{
    if ((lbl_83298FE0 & 1) == 0) {
        void *m;
        lbl_83298FE0 |= 1;
        m = fn_8265C9E0(0x74);
        lbl_83298FDC = m ? fn_8225C430(m) : 0;
    }
    return lbl_83298FDC;
}
