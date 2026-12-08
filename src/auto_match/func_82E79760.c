extern int fn_82E78690(void *list, unsigned int index, unsigned int *out);
extern int fn_82E76D10(char *self);

static __forceinline unsigned int Select(int ok, unsigned int value)
{
    return ok ? value : 0;
}

long fn_82E79760(char *self, unsigned int index)
{
    long hr;
    char *list;
    unsigned int value;
    unsigned int item;
    unsigned int other;
    unsigned int entry;
    unsigned int current;
    unsigned short count;
    unsigned char step;
    int fragmented;
    int adjust;
    int base;
    int ok;

    if (index >= *(unsigned int *)(self + 0x1e0) || index >= *(unsigned short *)(self + 0x146)) {
        return 0x80070057;
    }
    list = self + 0x178;
    hr = 0;
    ok = fn_82E78690(list, index, &value);
    item = Select(ok, value);
    if (item == 0) {
        goto not_found;
    }
    fragmented = *(int *)(item + 0x12c);
    adjust = 0;
    if (fragmented == 0 || *(unsigned char *)(item + 0x130) == 0) {
        adjust = fn_82E76D10(self) + *(unsigned short *)(item + 0x1f);
        if (*(int *)(self + 0x154) != 0) {
            adjust += *(unsigned char *)(self + 0x171);
        }
    }
    if (fragmented != 0) {
        adjust++;
    }
    *(int *)(item + 0x17) = *(int *)(item + 0x1b) + adjust;
    if (fragmented == 0) {
        goto done;
    }
    if (index < *(unsigned char *)(item + 0x130)) {
        hr = 0x80070057;
        goto done;
    }
    current = index - *(unsigned char *)(item + 0x130);
    ok = fn_82E78690(list, current, &value);
    other = Select(ok, value);
    if (other == 0) {
        goto not_found;
    }
    step = *(unsigned char *)(other + 0x13c);
    count = *(unsigned char *)(item + 0x130) + 1;
    if (count > 1) {
        step =
            (unsigned char)((*(unsigned int *)(item + 0xf) - *(unsigned int *)(other + 0xf)) / (count - 1));
    }
    base = *(int *)(other + 0x134) + *(int *)(item + 0x17);
    while (current <= index) {
        ok = fn_82E78690(list, current, &value);
        entry = Select(ok, value);
        if (entry == 0) {
            goto not_found;
        }
        current++;
        *(int *)(entry + 0x134) = base;
        *(unsigned char *)(entry + 0x13c) = step;
    }
    goto done;
not_found:
    hr = 0x8000FFFF;
done:
    return hr;
}
