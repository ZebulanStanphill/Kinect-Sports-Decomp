/* Raises *highest to the highest register index one shader microcode instruction uses: the fetch
   form has two operand fields, the ALU form up to four depending on its opcode tables. */
extern unsigned char lbl_831BEB3C[];
extern unsigned char lbl_831BF120[];

void fn_82633D70(unsigned char skip, unsigned char isFetch, int unused5, int unused6,
                 const unsigned int *words, unsigned int *highest)
{
    unsigned int value;
    unsigned int field;

    if (skip) {
        return;
    }
    value = *highest;
    if (isFetch) {
        field = (words[0] >> 12) & 0x3f;
        if (value <= field) {
            value = field;
        }
        field = (words[0] >> 5) & 0x3f;
    } else {
        unsigned int word0 = words[0];
        unsigned int word2;
        unsigned int kind;
        unsigned int sources;

        if ((word0 & 0x8000) == 0) {
            field = (word0 >> 8) & 0x3f;
            if (value <= field) {
                value = field;
            }
            field = word0 & 0x3f;
            if (value <= field) {
                value = field;
            }
        }
        word2 = words[2];
        kind = lbl_831BEB3C[word0 >> 26];
        sources = lbl_831BF120[(word2 >> 24) & 0x1f];
        if (sources >= 1 && (word2 & 0x80000000) != 0) {
            field = (word2 >> 16) & 0x3f;
            if (value <= field) {
                value = field;
            }
        }
        if (sources >= 2 && (word2 & 0x40000000) != 0) {
            field = (word2 >> 8) & 0x3f;
            if (value <= field) {
                value = field;
            }
        }
        if ((sources >= 3 || kind == 1) && (word2 & 0x20000000) != 0) {
            field = word2 & 0x3f;
            if (value <= field) {
                value = field;
            }
        }
        if (kind != 2) {
            *highest = value;
            return;
        }
        field = ((words[1] & ~3) | ((((word2 >> 2) & 0x08000000) | (word0 & 0x04000000)) >> 26)) & 0x3f;
    }
    if (value <= field) {
        value = field;
    }
    *highest = value;
}
