const unsigned char sym_82054E10[8] = {
    0x40, 0x7F, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00,
};

const unsigned char sym_82054E18[8] = {
    0x40, 0xE6, 0x31, 0xE0, 0x00, 0x00, 0x00, 0x00,
};

const char sym_82054E20[21] = "Duplicate gAMA chunk";

__declspec(align(4)) const char sym_82054E38[24] = "Out of place gAMA chunk";

const char sym_82054E50[24] = "Invalid gAMA after IDAT";

const char sym_82054E68[28] = "Incorrect gAMA chunk length";

const char sym_82054E84[25] = "Missing IHDR before gAMA";

__declspec(align(4)) const unsigned char sym_82054EA0[4] = {
    0x47, 0xC3, 0x50, 0x00,
};

const char sym_82054EA4[20] = "Unknown sRGB intent";

const char sym_82054EB8[21] = "Duplicate sRGB chunk";

__declspec(align(4)) const char sym_82054ED0[24] = "Out of place sRGB chunk";

const char sym_82054EE8[24] = "Invalid sRGB after IDAT";

const char sym_82054F00[28] = "Incorrect sRGB chunk length";

const char sym_82054F1C[25] = "Missing IHDR before sRGB";

__declspec(align(4)) const char sym_82054F38[42] = "tRNS chunk not allowed with alpha channel";

__declspec(align(4)) const char sym_82054F64[28] = "Incorrect tRNS chunk length";

const char sym_82054F80[21] = "Duplicate tRNS chunk";

__declspec(align(4)) const char sym_82054F98[24] = "Invalid tRNS after IDAT";

const char sym_82054FB0[23] = "Zero length tRNS chunk";

__declspec(align(2)) const char sym_82054FC8[25] = "Missing PLTE before tRNS";

__declspec(align(4)) const char sym_82054FE4[25] = "Missing IHDR before tRNS";

__declspec(align(4)) const char sym_82055000[23] = "unknown critical chunk";

__declspec(align(2)) const char sym_82055018[23] = "Extra compression data";

__declspec(align(2)) const char sym_82055030[20] = "Decompression Error";
