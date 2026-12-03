/* Builds a 256-entry table once: entry i is (32 + low five bits) shifted left by 15 plus the
   sign-extended top three bits. */
extern "C" int lbl_83231E20;
extern "C" int lbl_8329F200[256];

extern "C" int fn_82C37F48(void)
{
    if (lbl_83231E20 == 0) {
        for (int i = 0; i < 256; i++)
            lbl_8329F200[i] = ((i & 0x1f) + 0x20) << (((signed char)i >> 5) + 15);
        lbl_83231E20 = 1;
    }
    return 0;
}
