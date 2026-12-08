unsigned char fn_82B83188(unsigned int *storage, unsigned int first, unsigned int last)
{
    unsigned int end = last + 1;
    unsigned int bits = *storage;
    unsigned int start = first + 1;
    unsigned int firstMask = -1 << (start & 31);
    unsigned int lastMask = (2 << (end & 31)) - 1;
    if ((~bits & 1) == 0) {
        return (bits & lastMask & firstMask) - (lastMask & firstMask) != 0;
    } else {
        unsigned int *data = (unsigned int *)(bits + 4);
        unsigned int *word = data + (start >> 5);
        unsigned int *lastWord = data + (end >> 5);
        bits = *word;
        if (start >> 5 != end >> 5) {
            if ((bits & firstMask) != firstMask) {
                return 1;
            }
            for (word++; word < lastWord; word++) {
                if (*word != 0xffffffff) {
                    return 1;
                }
            }
            return lastMask - (*lastWord & lastMask) != 0;
        }
    }
    return (bits & lastMask & firstMask) - (lastMask & firstMask) != 0;
}
