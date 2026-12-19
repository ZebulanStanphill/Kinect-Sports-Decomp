extern int lbl_832700D8;
extern unsigned int lbl_8327F940[];
extern void fn_82547F50(unsigned int, int, void *);
extern void fn_82631920(void *, unsigned int);
extern void fn_82631578(void *, unsigned int);

void fn_825D4F08(void *device, unsigned int slot0, unsigned int slot2, int useAlternate)
{
    /* Each pair of slots precedes the global used as its address base in the image. */
    unsigned int *cached0 = (unsigned int *)((unsigned int)&lbl_832700D8 - 4);
    unsigned int *cached2 = (unsigned int *)((unsigned int)&lbl_832700D8 - 8);

    if (*cached0 != slot0) {
        fn_82547F50(slot0, 0, device);
        *cached0 = slot0;
    }
    if (slot2 != 0 && *cached2 != slot2) {
        fn_82547F50(slot2, 2, device);
        *cached2 = slot2;
    }
    if (useAlternate != 0) {
        if (lbl_832700D8 != 2) {
            fn_82631920(device, *(unsigned int *)((unsigned int)lbl_8327F940 - 0x38));
            fn_82631578(device, lbl_8327F940[18]);
            lbl_832700D8 = 2;
        }
    } else if (lbl_832700D8 != 1) {
        fn_82631920(device, *(unsigned int *)((unsigned int)lbl_8327F940 - 0x3c));
        fn_82631578(device, lbl_8327F940[17]);
        lbl_832700D8 = 1;
    }
}
