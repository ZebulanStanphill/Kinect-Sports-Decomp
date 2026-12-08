extern const unsigned int lbl_8215F4D4[0xec / 4];
extern const unsigned int lbl_831A9798[8];

void fn_82E85448(unsigned int *self, int index, int alternate)
{
    const unsigned int *table = lbl_8215F4D4;
    if (alternate == 0) {
        self[0x854 / 4] = (table - 7)[index];
        self[0x858 / 4] = table[index];
    } else {
        index -= 0x70;
        self[0x854 / 4] = (table + 7)[index];
        self[0x858 / 4] = (table + 21)[index];
    }
    self[0x850 / 4] = (lbl_831A9798 - 1)[self[0x858 / 4]];
}
