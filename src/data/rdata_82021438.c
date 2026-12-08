extern void ext_8286BCC8(void);
extern void ext_8286BCF0(void);
extern void ext_8286BD18(void);
extern void ext_8286BD40(void);
extern void ext_8286BD68(void);
extern void ext_8286BD90(void);
extern void ext_8286BDB8(void);
extern void ext_8286C540(void);
extern void fn_8286C8B0(void);

const char sym_82021438[27] = "Soundscape_ObjectResumeAll";

__declspec(align(8)) const void *const sym_82021458[8] = {
    (const void *)ext_8286C540, (const void *)ext_8286BCF0,
    (const void *)ext_8286BCC8, (const void *)ext_8286BD18,
    (const void *)ext_8286BD40, (const void *)ext_8286BD68,
    (const void *)ext_8286BD90, (const void *)ext_8286BDB8,
};

const char sym_82021478[50] = "AK::SoundEngine::SetListenerSpatialization( ... )";

__declspec(align(8)) const void *const sym_820214B0[1] = {
    (const void *)fn_8286C8B0,
};
