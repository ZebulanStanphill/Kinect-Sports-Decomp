extern void ext_8288C110(void);
extern void fn_828B6738(void);
extern void fn_828CFA40(void);
extern void fn_828D0008(void);
extern void fn_828D0910(void);
extern void fn_828D1480(void);
extern void fn_828E62C8(void);
extern void fn_82BA02A8(void);
extern void fn_82D7E470(void);

const unsigned char lbl_8202676C[12] = {
    0x44, 0x48, 0x00, 0x00, 0x48, 0x80, 0x00, 0x00, 0x47, 0x80, 0x00, 0x00,
};

const unsigned char lbl_82026778[4] = {
    0xC0, 0xA0, 0x00, 0x00,
};

const unsigned char lbl_8202677C[4] = {
    0xBA, 0xB1, 0x1F, 0xD4,
};

const void *const lbl_82026780[2] = {
    (const void *)fn_828CFA40, (const void *)fn_82BA02A8,
};

const void *const lbl_82026788[1] = {
    (const void *)fn_828D0008,
};

const void *const lbl_8202678C[4] = {
    (const void *)fn_828E62C8, (const void *)fn_828B6738,
    (const void *)ext_8288C110, (const void *)fn_82D7E470,
};

const void *const lbl_8202679C[2] = {
    (const void *)fn_828D0910, (const void *)fn_82BA02A8,
};

const void *const lbl_820267A4[1] = {
    (const void *)fn_828D1480,
};

const char sym_820267A8[10] = "}, name {";

__declspec(align(4)) const char sym_820267B4[25] = "}, game variable flags {";

__declspec(align(4)) const char sym_820267D0[25] = "}, game constant flags {";

__declspec(align(4)) const char sym_820267EC[23] = "}, num total players {";

__declspec(align(2)) const char sym_82026804[23] = "}, num local players {";

__declspec(align(2)) const char sym_8202681C[24] = "}, host's net inst id {";

const char sym_82026834[26] = "}, joiner's net inst id {";
