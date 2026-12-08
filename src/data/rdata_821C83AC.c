extern void _purecall(void);
extern void fn_8240D930(void);
extern void fn_8251F428(void);
extern void fn_82523AB8(void);
extern void fn_825B3900(void);
extern void fn_825B3948(void);
extern void fn_825B39C0(void);
extern void fn_825B3A30(void);
extern void fn_825B3AB8(void);
extern void fn_82BA02A8(void);

const char sym_821C83AC[39] = "fxFogWaterEffectsTransitionPixelShader";

__declspec(align(2)) const char sym_821C83D4[30] = "fxFogWaterPerturbationTexture";

__declspec(align(4)) const char sym_821C83F4[26] = "fxFogWaterCausticsTexture";

__declspec(align(4)) const void *const lbl_821C8410[5] = {
    (const void *)fn_825B3900, (const void *)_purecall,
    (const void *)fn_8251F428, (const void *)fn_8251F428,
    (const void *)fn_82BA02A8,
};

const void *const lbl_821C8424[5] = {
    (const void *)fn_825B3900, (const void *)fn_8240D930,
    (const void *)fn_825B3948, (const void *)fn_825B39C0,
    (const void *)fn_825B3A30,
};

const char sym_821C8438[14] = "havokJoint_%s";

__declspec(align(4)) const void *const lbl_821C8448[2] = {
    (const void *)fn_82523AB8, (const void *)fn_825B3AB8,
};

const char sym_821C8450[13] = "EnvMapShared";
