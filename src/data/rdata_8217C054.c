extern void _purecall(void);
extern void fn_83008230(void);
extern void fn_83008320(void);
extern void fn_83008880(void);
extern void fn_83036560(void);
extern void fn_8303E8A8(void);

const void *const lbl_8217C054[1] = {
    (const void *)fn_83008230,
};

const void *const lbl_8217C058[4] = {
    (const void *)fn_8303E8A8, (const void *)_purecall,
    (const void *)_purecall, (const void *)fn_83008320,
};

const void *const lbl_8217C068[1] = {
    (const void *)fn_83008880,
};

const unsigned char lbl_8217C06C[4] = {
    0xBC, 0x23, 0xD7, 0x0A,
};

const void *const lbl_8217C070[2] = {
    (const void *)fn_83036560, 0,
};
