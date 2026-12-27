extern unsigned int fn_82BBD158(unsigned int format);
extern int fn_82BBD3B8(unsigned int *types, unsigned int format);
extern unsigned int fn_82BBD838(float value, int scale, unsigned int type, unsigned int numeric);
extern void fn_82BBD6D0(unsigned int *values, unsigned int format, int order);
extern int fn_82BBD698(unsigned int *values, unsigned int *packed, unsigned int format, int flags);
extern void fn_82AB15D0(int level, const char *fmt, ...);

#define CP_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\" \
    "ucode\\ssm\\statecompiler\\cp_common.cpp"
#define CP_ASSERT(e, line) \
    if (!(e)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, CP_FILE, line)

unsigned int fn_82B9FB10(const float *components, unsigned int *packed, unsigned int format,
                         unsigned int numeric, int flags, int order)
{
    unsigned int numBytes = fn_82BBD158(format);

    CP_ASSERT(numBytes > 0, 0x6c2);
    if (components[0] == 0.0f && components[1] == 0.0f && components[2] == 0.0f && components[3] == 0.0f) {
        packed[0] = packed[1] = packed[2] = packed[3] = 0;
    } else {
        unsigned int types[4];
        unsigned int values[4];
        int index;
        int numComponents = fn_82BBD3B8(types, format);

        CP_ASSERT(numComponents > 0, 0x6d6);
        for (index = 0; index < numComponents; ++index) {
            values[index] = fn_82BBD838(components[index], 0x80, types[index], numeric);
        }

        fn_82BBD6D0(values, format, order);
        numComponents = fn_82BBD698(values, packed, format, flags);
        CP_ASSERT(numComponents > 0, 0x6e3);

        switch (numBytes) {
        case 1:
            packed[0] &= 0xff;
            packed[0] = (((packed[0] << 8 | packed[0]) << 8 | packed[0]) << 8) | packed[0];
            packed[1] = packed[0];
            packed[2] = packed[0];
            packed[3] = packed[0];
            break;
        case 2:
            packed[0] &= 0xffff;
            packed[0] = (packed[0] << 16) | packed[0];
            packed[1] = packed[0];
            packed[2] = packed[0];
            packed[3] = packed[0];
            break;
        case 4:
            packed[1] = packed[0];
            packed[2] = packed[0];
            packed[3] = packed[0];
            break;
        case 8:
            packed[2] = packed[0];
            packed[3] = packed[1];
            break;
        }
    }
    return numBytes;
}
