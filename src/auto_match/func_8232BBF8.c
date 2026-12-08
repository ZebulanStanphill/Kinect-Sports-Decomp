typedef struct Coin_8232BBF8 {
    int heads;  /* -0x48 */
    int tails;  /* -0x44 */
    int ready;  /* -0x40 */
} Coin_8232BBF8;

extern unsigned int lbl_83265A28;

static __forceinline unsigned int Random(unsigned int multiplier, unsigned int increment)
{
    lbl_83265A28 = lbl_83265A28 * multiplier + increment;
    return lbl_83265A28;
}

static __forceinline int RandomBool(void)
{
    return (int)Random(0x19660d, 0x3c6ef35f) > 0;
}

void fn_8232BBF8(char *iface)
{
    Coin_8232BBF8 *coin = (Coin_8232BBF8 *)(iface - 0x48);
    int first = RandomBool();
    int second = RandomBool();

    coin->ready = 1;
    coin->heads = first != 0;
    coin->tails = second == 0;
}
