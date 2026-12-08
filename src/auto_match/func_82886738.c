typedef struct Tables_82886738 {
    unsigned int *first;  /* 0x00 */
    unsigned int *second; /* 0x04 */
    unsigned char *flags; /* 0x08 */
    int count;            /* 0x0c */
    unsigned int option1; /* 0x10 */
    unsigned int option2; /* 0x14 */
    unsigned int active;  /* 0x18 */
} Tables_82886738;

extern Tables_82886738 lbl_83212A18;
extern void *fn_8265C9E0(unsigned int size);
extern void fn_82887F18(int count);

void fn_82886738(int count, unsigned int option1, unsigned int option2)
{
    int index;
    unsigned char *flags;
    lbl_83212A18.count = count;
    lbl_83212A18.option1 = option1;
    lbl_83212A18.option2 = option2;
    lbl_83212A18.first = (unsigned int *)fn_8265C9E0(count * 4);
    lbl_83212A18.second = (unsigned int *)fn_8265C9E0(count * 4);
    flags = (unsigned char *)fn_8265C9E0(count);
    lbl_83212A18.flags = flags;
    index = 0;
    if (count > 0) {
        unsigned int remaining = count;
        unsigned int *cursor = lbl_83212A18.second;
        int difference = (char *)lbl_83212A18.first - (char *)cursor;
        do {
            *(unsigned int *)((char *)cursor + difference) = 0;
            *cursor++ = 0;
            flags[index++] = 0;
        } while (--remaining != 0);
    }
    lbl_83212A18.active = 0;
    fn_82887F18(count);
}
