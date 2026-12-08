/* Sets or clears one bit of the bit array that follows a 4-byte header in the
   record the source object returns (its primary record, or the secondary one
   when there is no primary). The byte index and the bit are locals and the
   update is written out in both arms. */
typedef struct BitSet_82898770 {
    int count;             /* 0x0 */
    unsigned char bits[1]; /* 0x4 */
} BitSet_82898770;

typedef struct Source_82898770 Source_82898770;

typedef struct SourceVtable_82898770 {
    void *slot0;
    BitSet_82898770 *(*getPrimary)(Source_82898770 *self); /* 0x4 */
    void *slot8[3];
    BitSet_82898770 *(*getSecondary)(Source_82898770 *self); /* 0x14 */
} SourceVtable_82898770;

struct Source_82898770 {
    SourceVtable_82898770 *vt;
};

typedef struct Owner_82898770 {
    char pad0[0x20];
    Source_82898770 *source; /* 0x20 */
} Owner_82898770;

void fn_82898770(Owner_82898770 *self, int index, unsigned char set)
{
    BitSet_82898770 *bitSet;
    int byteIndex;
    int bit;

    if (self->source != 0 && self->source->vt->getPrimary(self->source) != 0) {
        if (self->source != 0) {
            bitSet = self->source->vt->getPrimary(self->source);
        } else {
            bitSet = 0;
        }
        byteIndex = index / 8;
        bit = index % 8;
        if (set) {
            bitSet->bits[byteIndex] |= 1 << bit;
        } else {
            bitSet->bits[byteIndex] &= ~(1 << bit);
        }
    } else if (self->source != 0 && self->source->vt->getSecondary(self->source) != 0) {
        if (self->source != 0) {
            bitSet = self->source->vt->getSecondary(self->source);
        } else {
            bitSet = 0;
        }
        byteIndex = index / 8;
        bit = index % 8;
        if (set) {
            bitSet->bits[byteIndex] |= 1 << bit;
        } else {
            bitSet->bits[byteIndex] &= ~(1 << bit);
        }
    }
}
