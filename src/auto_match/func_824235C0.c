char *fn_824235C0(char *self, char *position)
{
    unsigned int index;
    char *base;
    if (*(void **)(self + 0x1c) != *(void **)(self + 0x20)) {
        char *entry =
            *(char **)(self + 0x2c) + *(int *)(*(char **)(self + 0x1c) + *(int *)(position + 0x44) * 16) * 16;
        base = **(char ***)(entry + 4);
        index = *(unsigned int *)(entry + 8);
    } else {
        unsigned int count;
        base = *(char **)(self + 0xc);
        count = (int)(*(char **)(self + 0x10) - base) / 0x1f0;
        index = *(unsigned int *)(position + 0x40) % count;
    }
    return base + index * 0x1f0;
}
