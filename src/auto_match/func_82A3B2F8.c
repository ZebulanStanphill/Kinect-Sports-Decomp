extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern unsigned char lbl_820894D0[];
extern void fn_82A3D828(void *, int, unsigned short *, signed char *, unsigned short *, unsigned char);
extern void fn_82A3AAB8(void *, int, unsigned int);

void fn_82A3B2F8(void *writer, unsigned char *lengths, unsigned char *previous, int count)
{
    unsigned short freq[48], codes[24];
    signed char bits[24], symbol;
    unsigned char saved;
    unsigned int value;
    int i, run;

    memset(freq, 0, sizeof(freq));
    /* Stop both run scans at a length outside the alphabet. */
    saved = lengths[count];
    lengths[count] = 123;
    for (i = 0; i < count; i++) {
        int next = i + 1;
        value = lengths[i];
        run = 0;
        while (lengths[next] == value) {
            next++;
            run++;
        }
        if (run >= 4) {
            if (value == 0) {
                if (run > 51)
                    run = 51;
                if (run <= 19)
                    freq[17]++;
                else
                    freq[18]++;
            } else {
                if (run > 5)
                    run = 5;
                freq[lbl_820894D0[17 + previous[i] - lengths[i]]]++;
                freq[19]++;
            }
            i += run - 1;
        } else {
            freq[lbl_820894D0[17 + previous[i] - lengths[i]]]++;
        }
    }
    fn_82A3D828(writer, 20, freq, bits, codes, 1);
    for (i = 0; i < 20; i++)
        fn_82A3AAB8(writer, 4, bits[i]);
    for (i = 0; i < count; i++) {
        int next = i + 1;
        value = lengths[i];
        run = 0;
        while (lengths[next] == value) {
            next++;
            run++;
        }
        if (run >= 4) {
            if (value == 0) {
                if (run > 51)
                    run = 51;
                if (run <= 19)
                    symbol = 17;
                else
                    symbol = 18;
            } else {
                if (run > 5)
                    run = 5;
                symbol = 19;
            }
        } else {
            symbol = lbl_820894D0[17 + previous[i] - lengths[i]];
        }
        fn_82A3AAB8(writer, bits[symbol], codes[symbol]);
        if (symbol == 17) {
            fn_82A3AAB8(writer, 4, run - 4);
            i += run - 1;
        } else if (symbol == 18) {
            fn_82A3AAB8(writer, 5, run - 20);
            i += run - 1;
        } else if (symbol == 19) {
            fn_82A3AAB8(writer, 1, run - 4);
            symbol = lbl_820894D0[17 + previous[i] - lengths[i]];
            fn_82A3AAB8(writer, bits[symbol], codes[symbol]);
            i += run - 1;
        }
    }
    lengths[count] = saved;
    memcpy(previous, lengths, count);
}
