extern void _purecall(void);
extern void fn_8268D9D8(void);
extern void fn_8268DC28(void);
extern void fn_8268DC30(void);
extern void fn_8268DC58(void);
extern void fn_8268DC60(void);
extern void fn_8268DC70(void);
extern void fn_8268DC88(void);
extern void fn_8268DCA8(void);
extern void fn_8268DCC8(void);
extern void fn_8268DCF0(void);
extern void fn_8268DCF8(void);
extern void fn_8268DD08(void);
extern void fn_8268DD20(void);
extern void fn_8268DD40(void);
extern void fn_8268DDB8(void);
extern void fn_8268DDC8(void);
extern void fn_8268DDE0(void);
extern void fn_8268DE18(void);
extern void fn_8268DE68(void);
extern void fn_8269AA80(void);
extern void fn_82715C80(void);
extern void fn_82717110(void);

const char sym_82005D50[9] = "Counters";

__declspec(align(4)) const char sym_82005D5C[14] = "TextureUpload";

__declspec(align(4)) const char sym_82005D6C[14] = "TextureUpdate";

__declspec(align(4)) const char sym_82005D7C[3] = "DP";

__declspec(align(2)) const char sym_82005D80[8] = "Line DP";

const char sym_82005D88[12] = "Triangle DP";

const char sym_82005D94[9] = "Triangle";

__declspec(align(4)) const char sym_82005DA0[5] = "Line";

__declspec(align(4)) const char sym_82005DA8[5] = "Mask";

__declspec(align(4)) const void *const lbl_82005DB0[10] = {
    (const void *)fn_8268D9D8, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
};

const void *const lbl_82005DD8[10] = {
    (const void *)fn_8268D9D8, (const void *)fn_8268DC28,
    (const void *)fn_8269AA80, (const void *)fn_8268DC30,
    (const void *)fn_8268DC58, (const void *)fn_8268DC60,
    (const void *)fn_8268DC70, (const void *)fn_8268DC88,
    (const void *)fn_8268DCA8, (const void *)fn_8268DC60,
};

const char sym_82005E00[6] = "Ticks";

__declspec(align(4)) const void *const lbl_82005E08[10] = {
    (const void *)fn_8268D9D8, (const void *)fn_82717110,
    (const void *)fn_8269AA80, (const void *)fn_8268DCC8,
    (const void *)fn_8268DCF0, (const void *)fn_8268DCF8,
    (const void *)fn_8268DD08, (const void *)fn_8268DD20,
    (const void *)fn_8268DD40, (const void *)fn_8268DCF8,
};

const char sym_82005E30[6] = "Count";

__declspec(align(4)) const void *const lbl_82005E38[10] = {
    (const void *)fn_8268D9D8, (const void *)fn_8269AA80,
    (const void *)fn_82717110, (const void *)fn_8268DDB8,
    (const void *)fn_82715C80, (const void *)fn_8268DDC8,
    (const void *)fn_8268DDE0, (const void *)fn_8268DE18,
    (const void *)fn_8268DE68, (const void *)fn_8268DDC8,
};

const char sym_82005E60[10] = "Allocated";

__declspec(align(4)) const char sym_82005E6C[5] = "Used";

__declspec(align(4)) const char sym_82005E74[11] = "AllocCount";

__declspec(align(2)) const char sym_82005E80[8] = "Default";

const char sym_82005E88[12] = "Used Memory";
