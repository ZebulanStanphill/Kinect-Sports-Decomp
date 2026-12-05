/* Writes the saved register block back to the device state, skipping unchanged values
   (the inverse of fn_823873E0). */
static int base(unsigned int t)
{
    int r = 0;
    switch (t) {
    case 0:
        r = 0;
        break;
    case 1:
        r = 0x4b;
        break;
    case 2:
        r = 0x19;
        break;
    case 3:
        r = 0x32;
        break;
    }
    return r;
}

static __forceinline void update(unsigned int *dst, unsigned int value)
{
    if (*dst != value)
        *dst = value;
}

void fn_82387520(int param_1, int param_2, int param_3, int param_4)
{
    unsigned int t;
    unsigned int lo, hi, k;
    int n;
    t = *(unsigned int *)(param_1 + 0x224);
    n = 0;
    lo = base(t) + 0x2e2;
    hi = base(t) + 0x2fa;
    for (k = lo; k <= hi; k++) {
        update((unsigned int *)(*(int *)(param_2 + 0x100) + k * 4),
               *(unsigned int *)(((param_3 * 2 + param_4) * 0x22 + n + 1) * 4 + param_1));
        n++;
    }
    param_1 = (param_3 * 2 + param_4) * 0x88 + param_1;
    update((unsigned int *)(*(int *)(param_2 + 0x100) + 0xb50), *(unsigned int *)(param_1 + 0x6c));
    update((unsigned int *)(*(int *)(param_2 + 0x100) + 0xb54), *(unsigned int *)(param_1 + 0x7c));
    update((unsigned int *)(*(int *)(param_2 + 0x100) + 0xb58), *(unsigned int *)(param_1 + 0x80));
    update((unsigned int *)(*(int *)(param_2 + 0x100) + 0xb5c), *(unsigned int *)(param_1 + 0x74));
    update((unsigned int *)(*(int *)(param_2 + 0x100) + 0xb60), *(unsigned int *)(param_1 + 0x70));
    update((unsigned int *)(*(int *)(param_2 + 0x100) + 0xb64), *(unsigned int *)(param_1 + 0x84));
    update((unsigned int *)(*(int *)(param_2 + 0x100) + 0xb68), *(unsigned int *)(param_1 + 0x88));
    update((unsigned int *)(*(int *)(param_2 + 0x100) + 0xb6c), *(unsigned int *)(param_1 + 0x70));
}
