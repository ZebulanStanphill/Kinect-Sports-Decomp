extern "C" void fn_82AB15D0(int, const char *, const char *, const char *, int);

struct LinkageInfo_82BBC1A8 {
    char pad0[0x380];
    unsigned char used[16];  // 0x380
    unsigned int symbol[16]; // 0x390
    int kind[16];            // 0x3d0
    unsigned int value[16];  // 0x410
    int lanes[16][4];        // 0x450
    char pad550[0x750 - 0x550];
    bool has_required_assignments; // 0x750
    bool in_realtime_mode;         // 0x751

    int Assign(int k, unsigned int a, unsigned int b, int i);
};

int LinkageInfo_82BBC1A8::Assign(int k, unsigned int a, unsigned int b, int i)
{
    int lane;

    used[i] = 1;
    if (has_required_assignments) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!has_required_assignments",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\ir\\linkageinfo.cpp",
                    0x200);
    }
    if (!in_realtime_mode) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "in_realtime_mode",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\ir\\linkageinfo.cpp",
                    0x202);
    }
    if (symbol[i] != 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "symbol[i] == 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\ir\\linkageinfo.cpp",
                    0x203);
    }
    symbol[i] = b;
    kind[i] = k;
    value[i] = a;
    if (k != 0x21) {
        for (lane = 0; lane < 4; ++lane) {
            lanes[i][lane] = 5;
        }
    }
    return i;
}
