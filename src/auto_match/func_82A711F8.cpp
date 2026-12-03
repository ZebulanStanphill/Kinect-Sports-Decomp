/* Builds a 256-entry table once: entry i is (32 + low five bits) shifted left by 15 plus the
   sign-extended top three bits. */
extern "C" int lbl_8321A7C0;
extern "C" int lbl_8321A3C0[256];

extern "C" int fn_82A711F8(void)
{
    if (lbl_8321A7C0 == 0) {
        for (int i = 0; i < 256; i++)
            lbl_8321A3C0[i] = ((i & 0x1f) + 0x20) << (((signed char)i >> 5) + 15);
        lbl_8321A7C0 = 1;
    }
    return 0;
}
