extern void fn_823AA970(void);
extern void fn_8240D928(void);
extern void fn_828F9878(void);
extern void fn_828F9890(void);
extern void fn_828F98E0(void);
extern void fn_828F9940(void);
extern void fn_828F99F8(void);

const char sym_8202969C[35] = "too many parameters for macro '%s'";

__declspec(align(2)) const char sym_820296C0[44] = "not enough actual parameters for macro '%s'";

const char sym_820296EC[42] = "unexpected end of file in macro expansion";

__declspec(align(4)) const char sym_82029718[4] = "Arg";

const void *const lbl_8202971C[7] = {
    (const void *)fn_828F9940, (const void *)fn_828F9878,
    (const void *)fn_828F9890, (const void *)fn_823AA970,
    (const void *)fn_8240D928, (const void *)fn_828F99F8,
    (const void *)fn_828F98E0,
};

const char sym_82029738[8] = "1.#SNAN";

const char sym_82029740[8] = "1.#QNAN";

const char sym_82029748[7] = "1.#INF";

__declspec(align(2)) const char sym_82029750[7] = "1.#IND";

__declspec(align(2)) const unsigned int lbl_82029758[10] = {
    (unsigned int)sym_82029750, 0xFFC00000u,
    (unsigned int)sym_82029748, 0x7F800000u,
    (unsigned int)sym_82029740, 0x7FE00000u,
    (unsigned int)sym_82029738, 0x7FA00000u,
    0x00000000u, 0x00000000u,
};
