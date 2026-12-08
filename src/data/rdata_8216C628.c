extern void _purecall(void);
extern void fn_82F96FE0(void);
extern void fn_82F97038(void);
extern void fn_82F970C0(void);
extern void fn_82F97110(void);
extern void fn_82F97B80(void);
extern void fn_82F97D80(void);
extern void fn_82FE6530(void);

const void *const lbl_8216C628[5] = {
    (const void *)fn_82F96FE0, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall,
};

const unsigned char lbl_8216C63C[4] = {
    0xC0, 0x0C, 0xCC, 0xCD,
};

const void *const lbl_8216C640[6] = {
    (const void *)fn_82FE6530, (const void *)fn_82F97038,
    (const void *)fn_82F970C0, (const void *)fn_82F97110,
    (const void *)fn_82F97D80, (const void *)fn_82F97B80,
};
