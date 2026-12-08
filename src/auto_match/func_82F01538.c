typedef struct Layout_82F01538 {
    int configuration[6][4];
    int threshold[4][4];
} Layout_82F01538;

typedef struct Tables_82F01538 {
    int threshold[2][4];
    unsigned char table[6][0x28];
} Tables_82F01538;

extern Layout_82F01538 lbl_831A97D8;
extern Tables_82F01538 lbl_831A9878;
extern void fn_82F0F9A0(void *, int);

void fn_82F01538(unsigned char *state, void *input, int length)
{
    int slot = 0;
    const unsigned char *configuration;
    int columnOffset;
    const void *table;
    int first;
    const unsigned char *second;
    const unsigned char *third;
    const unsigned char *fourth;

    if (length > 0x1000)
        return;
    if (*(__int64 *)(state + 0x2e0) == 1)
        return;
    if (length < 12)
        return;

    if (*(int *)(state + 0x7660) != 0 && *(int *)(state + 0x7610) > 1) {
        int mode = *(int *)(state + 0x7610);
        if (mode == 2)
            slot = 1;
        else if (mode == 3)
            slot = 2;
        configuration = (const unsigned char *)&lbl_831A97D8.configuration[0];
        columnOffset = slot * sizeof(lbl_831A97D8.configuration[0]);
        second = configuration + sizeof(int);
        third = configuration + 2 * sizeof(int);
        fourth = configuration + 3 * sizeof(int);
        first = lbl_831A97D8.configuration[slot][0];
        table = lbl_831A9878.table[slot];
    } else {
        if (*(int *)(state + 0x78b8) != 0) {
            slot = *(int *)(state + 0x78f0);
        } else {
            int channel = *(int *)(state + 0x10);
            int rate = *(int *)(state + 0x588);
            if (rate <= lbl_831A97D8.threshold[0][channel])
                return;
            if (rate < lbl_831A97D8.threshold[1][channel])
                slot = 0;
            else if (rate < lbl_831A97D8.threshold[2][channel])
                slot = 1;
            else if (rate < lbl_831A97D8.threshold[3][channel])
                slot = 2;
            else if (rate < lbl_831A9878.threshold[0][channel])
                slot = 3;
            else if (rate < lbl_831A9878.threshold[1][channel])
                slot = 4;
            else
                slot = 5;
        }
        first = lbl_831A97D8.configuration[slot][0];
        configuration = (const unsigned char *)&lbl_831A97D8.configuration[0];
        columnOffset = slot * sizeof(lbl_831A97D8.configuration[0]);
        second = configuration + sizeof(int);
        third = configuration + 2 * sizeof(int);
        fourth = configuration + 3 * sizeof(int);
        table = lbl_831A9878.table[slot];
    }
    *(int *)(state + 0x530c) = first;
    *(int *)(state + 0x5310) = *((const int *)(second + columnOffset));
    *(int *)(state + 0x5314) = *((const int *)(third + columnOffset));
    *(int *)(state + 0x5318) = *((const int *)(fourth + columnOffset));
    *(const void **)(state + 0x531c) = table;
    fn_82F0F9A0(state, 0x16);
}
