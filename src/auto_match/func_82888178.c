extern int lbl_83212A50[];

#define AT(base, off) (*(int *)((int)(base) + (off)))

void fn_82888178(int player, unsigned int stat, int amount, int count)
{
    int arr;
    unsigned int k;

    if (AT(lbl_83212A50, 0x13ec) != 0 && player < AT(lbl_83212A50, 0x13fc)) {
        k = AT(lbl_83212A50, 0x13f0);
        arr = player * 0x13ec + AT(lbl_83212A50, 0x1400);
        AT(arr, (stat + 0x66) << 2) += count;
        AT(arr, (stat + 0x33) << 2) += amount;
        AT(arr, stat << 2) += amount;
        AT(arr, ((k + 3) * 0x33 + stat) << 2) += amount;
        AT(arr, ((k + 0xe) * 0x33 + stat) << 2) += count;
    }
}
