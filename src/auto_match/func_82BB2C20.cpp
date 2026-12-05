extern "C" void fn_82AB15D0(int, const char *, const char *, const char *, int);

struct Swizzle_82BB2C20 {
    unsigned char comp[4];
    unsigned char Get(int i) const;
};

unsigned char Swizzle_82BB2C20::Get(int i) const
{
    if (!(i >= 0 && i < 4)) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "i >= 0 && i < 4",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
            "ucode\\compiler\\ir\\IRInst.hpp",
            0xbe);
    }
    return comp[i];
}
