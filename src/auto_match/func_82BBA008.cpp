struct Lane {
    unsigned char bytes[4];
};

extern "C" void fn_82AB15D0(int, const char *, ...);

struct Instruction {
    Lane lanes[64];
    void Set(int lane, int component, int value);
};

void Instruction::Set(int lane, int component, int value)
{
    if (value >= 4 && value <= 5) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "false",
                    "E:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\compiler\\IR\\IRinst.hpp",
                    0x696);
        return;
    }
    lanes[lane + 32].bytes[component] = (unsigned char)value;
}
