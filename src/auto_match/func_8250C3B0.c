typedef struct Pose_8250C3B0 Pose_8250C3B0;

typedef struct MergeSegment_8250C3B0 {
    unsigned int mode;
    void *elements[3];
    unsigned int firstCount;
    unsigned int secondCount;
    unsigned int outputCount;
} MergeSegment_8250C3B0;

extern unsigned short fn_827F7210(Pose_8250C3B0 *pose);
extern void fn_827F6960(Pose_8250C3B0 *pose, unsigned char **bits);
extern void fn_827F6990(Pose_8250C3B0 *pose, unsigned char **bits);
extern void fn_8250C280(Pose_8250C3B0 *first, Pose_8250C3B0 *second, Pose_8250C3B0 *output,
                        MergeSegment_8250C3B0 *segment);
extern void fn_82811500(unsigned char *bits, unsigned int index);
extern int fn_828116B8(unsigned char *bits, unsigned int index);
extern void fn_828114A8(unsigned char *bits, unsigned int index);

void fn_8250C3B0(Pose_8250C3B0 *first, Pose_8250C3B0 *second, Pose_8250C3B0 *output)
{
    unsigned char *outputBits, *firstBits, *secondBits;
    MergeSegment_8250C3B0 segment;
    unsigned int numBytes, byte, offset, mode;
    unsigned int outputStart, firstStart, secondStart;
    unsigned int outputCount, firstCount, secondCount;

    numBytes = (fn_827F7210(first) + 7) >> 3;
    fn_827F6960(first, &firstBits);
    fn_827F6960(second, &secondBits);
    fn_827F6960(output, &outputBits);
    for (byte = 0; byte < numBytes; ++byte)
        outputBits[byte] = secondBits[byte] | firstBits[byte];

    outputStart = 0;
    firstStart = 0;
    secondStart = 0;
    fn_827F6990(first, &firstBits);
    fn_827F6990(second, &secondBits);
    fn_827F6990(output, &outputBits);
    for (mode = 0; mode < 2; ++mode) {
        segment.mode = mode;
        fn_8250C280(first, second, output, &segment);
        firstCount = segment.firstCount;
        secondCount = segment.secondCount;
        outputCount = segment.outputCount;
        offset = 0;
        if (outputCount != 0) {
            unsigned int dest = outputStart;
            unsigned int firstDelta = firstStart - secondStart;
            unsigned int secondDelta = secondStart - outputStart;
            do {
                unsigned int index;
                unsigned char *bits;

                fn_82811500(outputBits, dest);
                if (offset >= firstCount) {
                    if (offset >= secondCount)
                        goto advance;
                    index = secondDelta + dest;
                    goto check_second;
                }
                bits = firstBits;
                if (offset >= secondCount) {
                    index = secondDelta + firstDelta + dest;
                    goto check_bit;
                }
                {
                    unsigned int secondIndex = secondDelta + dest;
                    if (fn_828116B8(bits, secondIndex + firstDelta) != 0)
                        goto set_bit;
                    index = secondIndex;
                }
            check_second:
                bits = secondBits;
            check_bit:
                if (fn_828116B8(bits, index) != 0) {
                set_bit:
                    fn_828114A8(outputBits, dest);
                }
            advance:
                ++offset;
                ++dest;
            } while (offset < outputCount);
        }
        outputStart += outputCount;
        firstStart += firstCount;
        secondStart += secondCount;
    }
}
