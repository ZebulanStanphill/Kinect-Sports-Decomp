typedef union Dimensions_82E93270 {
    int value[2][4];
    unsigned __int64 clear[4];
} Dimensions_82E93270;

typedef struct Decoder_82E93270 {
    int reserved;
    int format; /* 0x04 */
    char pad08[0x7870 - 8];
    Dimensions_82E93270 dimensions; /* 0x7870 */
} Decoder_82E93270;

extern double lbl_831A97B8[4];

void fn_82E93270(Decoder_82E93270 *self, int width, int height)
{
    if (self->format == 7) {
        self->dimensions.value[0][0] = width;
        self->dimensions.value[1][0] = height;
        self->dimensions.value[0][1] = ((int)(width * lbl_831A97B8[1]) + 15) & -16;
        self->dimensions.value[1][1] = ((int)(height * lbl_831A97B8[1]) + 15) & -16;
        self->dimensions.value[0][2] = ((int)(width * lbl_831A97B8[2]) + 15) & -16;
        self->dimensions.value[1][2] = ((int)(height * lbl_831A97B8[2]) + 15) & -16;
        self->dimensions.value[0][3] = ((int)(width * lbl_831A97B8[3]) + 15) & -16;
        self->dimensions.value[1][3] = ((int)(height * lbl_831A97B8[3]) + 15) & -16;
    } else {
        self->dimensions.clear[0] = 0;
        self->dimensions.clear[1] = 0;
        self->dimensions.clear[2] = 0;
        self->dimensions.clear[3] = 0;
    }
}
