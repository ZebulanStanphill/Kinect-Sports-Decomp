typedef struct ClampTable_82C9D898 {
    unsigned char *clamp; /* 0x00: points at the middle of table */
    int pad4;
    unsigned char table[0x2800]; /* 0x08 */
} ClampTable_82C9D898;

extern ClampTable_82C9D898 lbl_83232478;
extern int lbl_83234C80; /* reference count */

/* Builds a saturating byte table indexed from -0x1400 to 0x13ff on first use. */
unsigned char *fn_82C9D898(void)
{
    int i;

    if (++lbl_83234C80 != 1) {
        return lbl_83232478.clamp;
    }
    lbl_83232478.clamp = &lbl_83232478.table[0x1400];
    for (i = -0x1400; i < 0x1400; i++) {
        lbl_83232478.table[0x1400 + i] = i < 0 ? 0 : (i > 0xff ? 0xff : i);
    }
    return &lbl_83232478.table[0x1400];
}
