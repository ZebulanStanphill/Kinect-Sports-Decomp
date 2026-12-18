/* Writes the instructions that load a shader source register: the operand token after the opcode
   gives the register, an optional relative-addressing token adds a mova with the address swizzle
   remapped through lbl_83160520. */
typedef struct State_82AAE2B0 State_82AAE2B0;

extern unsigned int lbl_83160520[6];
extern unsigned int fn_82AACDF0(unsigned int token, State_82AAE2B0 *state, unsigned int *size);
extern void fn_82A29A38(void);

void fn_82AAE2B0(unsigned int **input, unsigned int version, unsigned int unused, State_82AAE2B0 *state,
                 unsigned int **destination)
{
    unsigned int *tokens;
    unsigned int *output;
    int relative;
    unsigned int token;
    unsigned int swizzle;
    unsigned int reg;
    unsigned int size;
    unsigned int count;
    unsigned int addressSwizzle;
    unsigned int selectors;
    unsigned int bits;
    int position;

    tokens = *input;
    output = *destination;
    relative = *tokens++ & 0x10000000;
    if ((*tokens & 0x80000000) == 0) {
        fn_82A29A38();
    }
    token = *tokens++;
    if (relative != 0) {
        if ((*tokens & 0x80000000) == 0) {
            fn_82A29A38();
        }
        if (version < 0xffff0200) {
            fn_82A29A38();
        }
        swizzle = *tokens++;
    }
    if (version <= 0xffff0103) {
        reg = token & 0x7ff;
        size = 0x11;
    } else {
        reg = fn_82AACDF0(token, state, &count);
        size = count;
    }
    if (version < 0xffff0200) {
        *output++ = 0x37;
        *output++ = ((size & 0x3f) << 16) | 0x400000 | (reg & 0xffff);
        *output++ = 0x5210;
    } else {
        if (relative != 0) {
            *output++ = 0x1000d;
            *output++ = 0x40021;
            addressSwizzle = swizzle & 0xff0000;
            if (addressSwizzle != 0xe40000) {
                selectors = addressSwizzle >> 16;
                *output++ = 0x440020;
                bits = lbl_83160520[selectors & 3];
                position = 4;
                selectors >>= 2;
                bits |= lbl_83160520[selectors & 3] << position;
                position += 4;
                selectors >>= 2;
                bits |= lbl_83160520[selectors & 3] << position;
                position += 4;
                selectors >>= 2;
                bits |= lbl_83160520[selectors & 3] << position;
                *output++ = bits;
            } else {
                *output++ = 0x40020;
            }
            if ((swizzle & 0xf000000) == 0xd000000) {
                *output++ = ((size & 0x3f) << 16) | (reg & 0xffff);
                *output++ = 0x410000;
                *output++ = 0x5555;
            } else {
                *output++ = 0x410000;
                *output++ = 0x5555;
                *output++ = ((size & 0x3f) << 16) | (reg & 0xffff);
            }
            reg = 0x21;
            size = 4;
        }
        *output++ = 0x37;
        *output++ = ((size & 0x3f) << 16) | (reg & 0xffff);
    }
    *destination = output;
    *input = tokens;
}
