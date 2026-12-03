extern "C" void free(void *p);

struct ioinfo_82F7F2A0 {
    char pad[0x48];
};

extern "C" ioinfo_82F7F2A0 *lbl_8329F620[64];

extern "C" void fn_82F7F2A0(void)
{
    int i;
    ioinfo_82F7F2A0 *pio;

    for (i = 0; i < 64; i++) {
        if (lbl_8329F620[i] != 0) {
            for (pio = lbl_8329F620[i]; pio < lbl_8329F620[i] + 32; pio++)
                ;
            free(lbl_8329F620[i]);
            lbl_8329F620[i] = 0;
        }
    }
}
