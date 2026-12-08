extern void *fn_8265C940(unsigned int size, unsigned int flags);

int fn_82AA0FC0(unsigned char *self, void **out, unsigned int *size)
{
    unsigned int bytes;
    void *entries;
    unsigned int index;
    unsigned int *destination;
    if (self[0] != 0) {
        return 0x88760b74;
    }
    bytes = *(unsigned int *)(self + 4) * 20;
    entries = fn_8265C940(bytes, 0x24870000);
    if (entries == 0) {
        return 0x8007000e;
    }
    index = 0;
    if (*(unsigned int *)(self + 4) > 0) {
        destination = (unsigned int *)entries - 1;
        do {
            unsigned int selected = self[index + 0x148];
            unsigned int id = self[selected + 0x48];
            int component = 0;
            int count = 4;
            *(unsigned short *)(destination + 1) = 0;
            *(unsigned short *)((unsigned char *)destination + 6) = (unsigned short)id;
            ++destination;
            do {
                int offset = selected * 4 + 0x92 + component;
                ++component;
                ++destination;
                *(float *)destination = ((float *)self)[offset];
            } while (--count != 0);
            ++index;
        } while (index < *(unsigned int *)(self + 4));
    }
    *size = bytes;
    *out = entries;
    return 0;
}
