#include "havok/hkArray.h"

class hkBitField
{
  public:
    hkArray<hkUint32> m_words;
    hkInt32 m_numBits;
};

extern "C" void fn_8307FEA8(hkBitField *self, int numBits, int value)
{
    int count = self->m_numBits;
    if (count > 0 && count < numBits) {
        int index = (count - 1) >> 5;
        hkUint32 &word = self->m_words[index];
        int used = count - (index << 5);
        if (used < 32) {
            int mask = ~0u << used;
            if (value == 0) {
                word = word & ~mask;
            } else {
                word = word | mask;
            }
        }
    }
    self->m_words.setSize((numBits + 31) >> 5, value ? ~0u : 0u);
    self->m_numBits = numBits;
}
