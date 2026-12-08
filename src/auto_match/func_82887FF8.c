extern char *strncpy(char *d, const char *s, unsigned int n);
extern char *lbl_83213E54[]; 
void fn_82887FF8(int idx, const char *s)
{
    int n = *(int *)(lbl_83213E54 - 2);
    if (idx >= 0 && idx < n) {
        strncpy(lbl_83213E54[0] + idx * 0x41, s, 0x40);
        lbl_83213E54[0][idx * 0x41 + 0x40] = 0;
    }
}
