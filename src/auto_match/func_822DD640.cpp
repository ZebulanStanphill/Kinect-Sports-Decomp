#include <algorithm>

struct Iterator_822DD640 {
    void *container; /* 0x00 */
    unsigned char pad4[0x1c];
    const unsigned char *keyBegin; /* 0x20 */
    const unsigned char *keyEnd;   /* 0x24 */
    unsigned int position;         /* 0x28 */
    unsigned int offset;           /* 0x2c */
    bool atEnd;                    /* 0x30 */

    __forceinline bool IsEnd() const
    {
        return container == 0 || atEnd;
    }

    __forceinline bool KeysEqual(const Iterator_822DD640 &other) const
    {
        if (keyEnd - keyBegin != other.keyEnd - other.keyBegin) {
            return false;
        }
        return std::equal(keyBegin, keyEnd, other.keyBegin);
    }

    __forceinline bool operator==(const Iterator_822DD640 &other) const
    {
        bool end = IsEnd();
        bool otherEnd = other.IsEnd();

        if (end || otherEnd) {
            return end == otherEnd;
        }
        if (KeysEqual(other) && position == other.position && offset == other.offset) {
            return true;
        }
        return false;
    }
};

extern "C" bool fn_822DD640(const Iterator_822DD640 *a, const Iterator_822DD640 *b)
{
    return !(*a == *b);
}
