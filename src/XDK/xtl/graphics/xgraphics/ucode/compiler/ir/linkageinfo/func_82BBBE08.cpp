struct LinkageInfo_82BBBE08 {
    char pad0[0x380];
    unsigned char pinned[16];
    void *symbol[16];
    int type[16];
    int index[16];
    int component[16][4];
    int usage[16][4];
    int usageIndex[16][4];
    void SetComponent(int slot, int comp, int component, int usage, int usageIndex);
};

extern "C" void fn_82AB15D0(int, const char *, const char *, const char *, int);
#define LINKAGE_FILE "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\" \
                     "compiler\\ir\\linkageinfo.cpp"

void LinkageInfo_82BBBE08::SetComponent(int slot, int comp, int component, int usage, int usageIndex)
{
    int i;

    if (usage != 5 && usage != 6) {
        if (this->type[slot] == 0x21 && this->component[slot][comp] != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                        "actual_interpolators_type[interp_num] != R400Tables::REGTYPE_PSIN_VSOUT || "
                        "actual_interpolators_component[interp_num][comp] == 0x0", LINKAGE_FILE, 0x8a);
        }
        this->component[slot][comp] = component;
        this->usage[slot][comp] = usage;
        this->usageIndex[slot][comp] = usageIndex;
    } else if (this->symbol[slot]) {
        if (this->type[slot] != 0x21 || this->component[slot][comp] != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                        "actual_interpolators_type[interp_num] == R400Tables::REGTYPE_PSIN_VSOUT && "
                        "actual_interpolators_component[interp_num][comp] == 0x0", LINKAGE_FILE, 0x7a);
        }
        this->symbol[slot] = 0;
        this->pinned[slot] = 0;
        this->index[slot] = slot;
        this->type[slot] = 0;
        for (i = 0; i < 4; i++) {
            this->component[slot][i] = 0;
            this->usage[slot][i] = 0x13;
            this->usageIndex[slot][i] = 0;
        }
    }
}
