extern void fn_826BC950(void);
extern void fn_826BC960(void);
extern void fn_826BC970(void);
extern void fn_826BC980(void);
extern void fn_826BC990(void);
extern void fn_827130B8(void);
extern void fn_82713198(void);
extern char ext_82006CE4[];
extern char ext_82006CF4[];
extern char ext_8200831C[];

const char sym_8200F10C[18] = "POSITIVE_INFINITY";

__declspec(align(4)) const char sym_8200F120[18] = "NEGATIVE_INFINITY";

__declspec(align(4)) const char sym_8200F134[10] = "MIN_VALUE";

__declspec(align(4)) const char sym_8200F140[10] = "MAX_VALUE";

__declspec(align(4)) const void *const lbl_8200F14C[6] = {
    (const void *)ext_82006CF4, (const void *)fn_827130B8,
    (const void *)ext_82006CE4, (const void *)fn_82713198,
    0, 0,
};

const void *const lbl_8200F164[13] = {
    (const void *)sym_8200F140, (const void *)fn_826BC990,
    (const void *)sym_8200F134, (const void *)fn_826BC980,
    (const void *)ext_8200831C, (const void *)fn_826BC950,
    (const void *)sym_8200F120, (const void *)fn_826BC970,
    (const void *)sym_8200F10C, (const void *)fn_826BC960,
    0, 0,
    0,
};
