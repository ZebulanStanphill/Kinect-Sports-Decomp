extern unsigned __int64 fn_82BBD158(unsigned int format);
extern int fn_82BBD3B8(unsigned int *types, unsigned int format);
extern unsigned int fn_82BBD838(float value, int scale, unsigned int type, int options);
extern void fn_82BBD6D0(unsigned int *values, unsigned int format, int order);
extern int fn_82BBD698(unsigned int *values, unsigned int *packed, unsigned int format, int flags);
extern void fn_82AB15D0(int level, const char *format, ...);

#define SOURCE_PATH                                                                                          \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"                                                        \
    "graphics\\xgraphics\\ucode\\ssm\\statecompiler\\cp_common.cpp"
#define ASSERT_FORMAT "Assertion failed: %s (%s:%u)"

int fn_82B9FB10(const float *components, unsigned int *packed, unsigned int format, int options, int flags,
                int order)
{
    unsigned int numBytes;
    int numComponents;
    unsigned int types[4];
    unsigned int values[4];
    unsigned int word;

    numBytes = (unsigned int)fn_82BBD158(format);
    if (numBytes == 0) {
        fn_82AB15D0(0, ASSERT_FORMAT, "numBytes > 0", SOURCE_PATH, 0x6c2);
    }
    if (components[0] == 0.0f && components[1] == 0.0f && components[2] == 0.0f && components[3] == 0.0f) {
        word = 0;
        goto write_all;
    }

    numComponents = fn_82BBD3B8(types, format);
    if (numComponents <= 0) {
        fn_82AB15D0(0, ASSERT_FORMAT, "numComponents > 0", SOURCE_PATH, 0x6d6);
    }
    {
        int index;
        for (index = 0; index < numComponents; ++index) {
            values[index] = fn_82BBD838(components[index], 0x80, types[index], options);
        }
    }

    fn_82BBD6D0(values, format, order);
    if (fn_82BBD698(values, packed, format, flags) <= 0) {
        fn_82AB15D0(0, ASSERT_FORMAT, "numComponents > 0", SOURCE_PATH, 0x6e3);
    }
    switch (numBytes) {
    case 1: {
        unsigned int byte = ((unsigned char *)packed)[3];

        packed[0] = byte;
        word = (((byte << 8 | byte) << 8 | byte) << 8) | byte;
        goto write_all;
    }
    case 2:
        *(unsigned short *)packed = 0;
        word = packed[0] << 16 | packed[0];
        goto write_all;
    case 4:
        word = packed[0];
        break;
    case 8:
        word = packed[0];
        packed[3] = packed[1];
        goto write_high;
    default:
        return numBytes;
    }
    goto write_tail;

write_all:
    packed[0] = word;
write_tail:
    packed[3] = word;
    packed[1] = word;
write_high:
    packed[2] = word;
    return numBytes;
}
