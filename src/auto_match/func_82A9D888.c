extern const char lbl_82196F10[];
extern const char lbl_82196F18[];

extern long fn_828F6FA8(char *buffer, unsigned int count, const char *format, ...);
extern void fn_82A9D530(char *state, const char *name, const char *value);

void fn_82A9D888(char *state, unsigned int flags, unsigned int diagnosticFlags, int assertAddress,
                 int printAddress, int printSampler, int printEnable, int diagnosticIndex)
{
    char value[16];
    const char *enabled = lbl_82196F18;
    const char *disabled = lbl_82196F10;

    fn_82A9D530(state, "/Od", (flags & 0x4) ? enabled : disabled);
    fn_82A9D530(state, "/Zpr", (flags & 0x8) ? enabled : disabled);
    fn_82A9D530(state, "/Zpc", (flags & 0x10) ? enabled : disabled);
    fn_82A9D530(state, "/Gpp", (flags & 0x20) ? enabled : disabled);
    fn_82A9D530(state, "/Op", (flags & 0x100) ? enabled : disabled);
    fn_82A9D530(state, "/Gfa", (flags & 0x200) ? enabled : disabled);
    fn_82A9D530(state, "/Gfp", (flags & 0x400) ? enabled : disabled);
    fn_82A9D530(state, "/XZc:zeroInit", (flags & 0x40000) ? enabled : disabled);
    fn_82A9D530(state, "/XVe", (flags & 0x400000) ? enabled : disabled);
    fn_82A9D530(state, "/Xbe:3-", (flags & 0x2000000) ? enabled : disabled);
    fn_82A9D530(state, "/Xbe:1-", (flags & 0x1000000) ? enabled : disabled);
    fn_82A9D530(state, "/XQInomaskedexports", (diagnosticFlags & 0x8) ? enabled : disabled);
    fn_82A9D530(state, "/XOautoz", (diagnosticFlags & 0x20) ? enabled : disabled);

    if (diagnosticFlags & 0x100)
        fn_82A9D530(state, "/Xassert", enabled);
    if (diagnosticFlags & 0x200)
        fn_82A9D530(state, "/Xassert:isolate", enabled);
    if (diagnosticFlags & 0x400) {
        fn_82A9D530(state, "/Xassert:memexport", enabled);
        fn_828F6FA8(value, sizeof(value), "%d", assertAddress);
        fn_82A9D530(state, "AssertAddressReg", value);
    }
    if (diagnosticFlags & 0x800) {
        fn_82A9D530(state, "/Xdbgprint:memexport", enabled);
        fn_828F6FA8(value, sizeof(value), "%d", printAddress);
        fn_82A9D530(state, "DbgprintAddressReg", value);
        fn_828F6FA8(value, sizeof(value), "%d", printSampler);
        fn_82A9D530(state, "DbgprintSamplerReg", value);
        fn_828F6FA8(value, sizeof(value), "%d", printEnable);
        fn_82A9D530(state, "DbgprintEnableReg", value);
    }
    if (diagnosticFlags & 0xc00) {
        fn_828F6FA8(value, sizeof(value), "%d", diagnosticIndex);
        fn_82A9D530(state, "DiagnosticIndexReg", value);
    }
    if (diagnosticFlags & 0x1000)
        fn_82A9D530(state, "/Xdbgprint:debugger", enabled);
}
