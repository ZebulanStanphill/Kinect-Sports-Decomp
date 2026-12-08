void fn_82CDED68(unsigned char *source, unsigned char *dest, unsigned char *rows, int blendCount, int width,
                 int destPitch, int sourcePitch, int endLine, int startLine, int unused9, int position, int step,
                 int unused12, unsigned char *weights, int *offsets)
{
    unsigned char *upperRow = rows;
    unsigned char *lowerRow = rows + width;
    unsigned char *lastUpper = 0;
    unsigned char *lastLower = 0;
    int line;

    for (line = startLine; line < endLine; line++) {
        int offset = (position >> 8) * sourcePitch;
        unsigned char *upper = source + offset;
        unsigned char *lower = source + sourcePitch + offset;
        int fraction = position & 0xff;
        int inverse = 0x100 - fraction;
        int i;

        if (upper == lastLower) {
            unsigned char *swap = upperRow;

            upperRow = lowerRow;
            lowerRow = swap;
            for (i = 0; i < blendCount; i++) {
                int weight = weights[i];

                lowerRow[i] = (lower[offsets[i]] * (0x80 - weight) + lower[offsets[i] + 1] * weight) >> 7;
            }
            for (; i < width; i++) {
                lowerRow[i] = lower[offsets[i]];
            }
        } else if (upper != lastUpper) {
            upperRow = rows;
            lowerRow = rows + width;
            for (i = 0; i < blendCount; i++) {
                int weight = weights[i];

                upperRow[i] = (upper[offsets[i] + 1] * weight + upper[offsets[i]] * (0x80 - weight)) >> 7;
                lowerRow[i] = (lower[offsets[i] + 1] * weight + lower[offsets[i]] * (0x80 - weight)) >> 7;
            }
            for (; i < width; i++) {
                upperRow[i] = upper[offsets[i]];
                lowerRow[i] = lower[offsets[i]];
            }
        }
        lastUpper = upper;
        lastLower = lower;
        for (i = 0; i < width; i++) {
            dest[i] = (upperRow[i] * inverse + lowerRow[i] * fraction) >> 8;
        }
        dest += destPitch;
        position += step;
    }
}
