extern int fn_82C10B28(int, int, int);

void fn_82C12978(int p, int *head)
{
    unsigned int n;
    unsigned int slot;
    unsigned int cur;

    n = *head;
    if (n != 0) {
        do {
            slot = n;
            cur = n;
            n = *(int *)(*(int *)(cur + 0x14) + 4);
            fn_82C10B28(*(int *)(p + 0x40), 3, cur);
            fn_82C10B28(*(int *)(p + 0x40), 3, slot + 0x14);
            fn_82C10B28(*(int *)(p + 0x40), 3, (int)&slot);
            *(int *)(p + 0x48) = *(int *)(p + 0x48) - 1;
        } while (n != 0);
    }
    *head = 0;
}
