typedef struct Item_82F5C9D0 {
    unsigned char data[0x1c0];
} Item_82F5C9D0;

typedef struct Bank_82F5C9D0 {
    char pad[0x30];
    Item_82F5C9D0 items[1];
} Bank_82F5C9D0;

extern void fn_824B4298(void *dst, const void *src, unsigned int n);
extern void fn_82F593F8(float a, float b, float c);
extern void fn_82F52E10(void *o, Item_82F5C9D0 *item);

void fn_82F5C9D0(void *o, Bank_82F5C9D0 *bank, int index, float t)
{
    Item_82F5C9D0 item;
    fn_824B4298(&item, &bank->items[index], sizeof(item));
    fn_82F593F8(t * 0.5f, 0.01f, 1.0f);
    fn_82F52E10(o, &item);
}
