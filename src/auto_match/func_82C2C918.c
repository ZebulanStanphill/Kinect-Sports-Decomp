typedef struct Decoder_82C2C918 {
    char pad0[0x1bc];
    int rightShift; /* 0x1bc */
    int leftShift;  /* 0x1c0 */
    int pad1c4;
    int shift; /* 0x1c8 */
} Decoder_82C2C918;

typedef struct Channel_82C2C918 {
    char pad0[0x76];
    short size;     /* 0x76 */
    short band;     /* 0x78 */
    short prevSize; /* 0x7a */
    short curSize;  /* 0x7c */
    short nextSize; /* 0x7e */
    char pad80[0xc];
    int weights; /* 0x8c */
} Channel_82C2C918;

void fn_82C2C918(Decoder_82C2C918 *dec, Channel_82C2C918 *ch)
{
    if (dec->rightShift != 0) {
        ch->band = ch->size >> (short)dec->shift;
        ch->weights = ch->size >> (short)dec->shift;
        ch->prevSize >>= (short)dec->shift;
        ch->curSize >>= (short)dec->shift;
        ch->nextSize >>= (short)dec->shift;
    } else if (dec->leftShift != 0) {
        ch->band = ch->size << dec->shift;
        ch->weights = ch->size << dec->shift;
        ch->prevSize <<= (short)dec->shift;
        ch->curSize <<= (short)dec->shift;
        ch->nextSize <<= (short)dec->shift;
    } else {
        ch->band = ch->size;
        ch->weights = ch->size;
    }
}
