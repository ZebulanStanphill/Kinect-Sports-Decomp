typedef struct Reader_82B684C8 {
    const unsigned char *next;
    int length, bits, value, used;
} Reader_82B684C8;

extern const int lbl_820D8D8C[];

static __forceinline int readBit(Reader_82B684C8 *in)
{
    int bit;
    if (!in->bits) {
        in->bits = 8;
        if (in->used >= in->length)
            return -1;
        in->value = *in->next++;
        in->used++;
    }
    in->bits--;
    bit = in->value >> in->bits;
    in->value &= lbl_820D8D8C[in->bits];
    return bit;
}

static __forceinline int readByte(Reader_82B684C8 *in)
{
    int byte, result;
    if (in->used >= in->length)
        return -1;
    byte = *in->next++;
    result = (in->value << (8 - in->bits)) | (byte >> in->bits);
    in->value = lbl_820D8D8C[in->bits] & byte;
    in->used++;
    return result;
}

static __forceinline int readBits(Reader_82B684C8 *in, int count)
{
    int result = 0;
    while (count >= 8) {
        result = (result << 8) | readByte(in);
        count -= 8;
    }
    if (count) {
        if (in->bits < count) {
            if (in->used >= in->length)
                return -1;
            in->value = (in->value << 8) | *in->next++;
            in->bits += 8;
            in->used++;
        }
        in->bits -= count;
        result = (result << count) | (in->value >> in->bits);
        in->value &= lbl_820D8D8C[in->bits];
    }
    return result;
}

int fn_82B684C8(int index, Reader_82B684C8 *in, short *state)
{
    int scale, width, run, bit;
    if (state[192 + index]) {
        if (--state[192 + index])
            return 0;
        return state[256 + index];
    }
    scale = state[320 + index];
    width = scale >> 4;
    run = 1 << width;
    if (width > 0) {
        if (readBit(in)) {
            int length = readBits(in, width);
            state[192 + index] = (short)length;
            if (length) {
                state[256 + index] = 1;
                bit = 0;
            } else
                bit = 1;
            scale -= width + 4;
            if (scale < 0)
                scale = 0;
        } else {
            state[192 + index] = (short)(run - 1);
            state[256 + index] = 0;
            bit = 0;
            scale += width + 4;
            if (scale > 224)
                scale = 224;
        }
    } else {
        bit = readBit(in);
        if (!bit) {
            scale += 4;
            if (scale > 224)
                scale = 224;
        }
    }
    state[320 + index] = (short)scale;
    return bit;
}
