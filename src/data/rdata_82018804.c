extern char lbl_82196582[];

const char sym_82018804[23] = "incorrect header check";

__declspec(align(2)) const char sym_8201881C[36] = "too many length or distance symbols";

const char sym_82018840[27] = "unknown compression method";

__declspec(align(2)) const char sym_8201885C[25] = "invalid code lengths set";

__declspec(align(4)) const char sym_82018878[26] = "invalid bit length repeat";

__declspec(align(4)) const char sym_82018894[28] = "invalid literal/lengths set";

const char sym_820188B0[20] = "header crc mismatch";

const char sym_820188C4[25] = "unknown header flags set";

__declspec(align(4)) const char sym_820188E0[20] = "invalid window size";

const char sym_820188F4[22] = "invalid distances set";

__declspec(align(4)) const char sym_8201890C[28] = "invalid literal/length code";

const char sym_82018928[22] = "invalid distance code";

__declspec(align(4)) const char sym_82018940[29] = "invalid stored block lengths";

__declspec(align(4)) const char sym_82018960[30] = "invalid distance too far back";

__declspec(align(4)) const char sym_82018980[21] = "incorrect data check";

__declspec(align(4)) const char sym_82018998[23] = "incorrect length check";

__declspec(align(2)) const char sym_820189B0[19] = "invalid block type";

__declspec(align(2)) const char sym_820189C4[21] = "incompatible version";

__declspec(align(4)) const char sym_820189DC[13] = "buffer error";

__declspec(align(4)) const char sym_820189EC[20] = "insufficient memory";

const char sym_82018A00[11] = "data error";

__declspec(align(2)) const char sym_82018A0C[13] = "stream error";

__declspec(align(4)) const char sym_82018A1C[11] = "file error";

__declspec(align(2)) const char sym_82018A28[11] = "stream end";

__declspec(align(2)) const char sym_82018A34[16] = "need dictionary";

const void *const z_errmsg[10] = {
    (const void *)sym_82018A34, (const void *)sym_82018A28,
    (const void *)lbl_82196582, (const void *)sym_82018A1C,
    (const void *)sym_82018A0C, (const void *)sym_82018A00,
    (const void *)sym_820189EC, (const void *)sym_820189DC,
    (const void *)sym_820189C4, (const void *)lbl_82196582,
};
