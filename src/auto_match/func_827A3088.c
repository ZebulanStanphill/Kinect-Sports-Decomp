typedef struct Color_827A3088 {
    unsigned char a;
    unsigned char r;
    unsigned char g;
    unsigned char b;
} Color_827A3088;

typedef union Data_827A3088 {
    unsigned int word;
    Color_827A3088 color;
} Data_827A3088;

typedef struct Slot_827A3088 {
    unsigned int first;  /* 0x0 */
    unsigned int second; /* 0x4 */
    Data_827A3088 third; /* 0x8 */
    unsigned char type;  /* 0xc */
} Slot_827A3088;

typedef struct Table_827A3088 {
    Slot_827A3088 slots[5]; /* 0x00 */
    unsigned char used;     /* 0x50 */
} Table_827A3088;

static __forceinline Data_827A3088 MakeColor(unsigned char a, unsigned char r, unsigned char g, unsigned char b)
{
    Data_827A3088 data;

    data.color.r = r;
    data.color.g = g;
    data.color.b = b;
    data.color.a = a;
    return data;
}

static __forceinline void SetSlot(Table_827A3088 *table, int index, unsigned int first, unsigned int second,
                                  Data_827A3088 third, unsigned char type)
{
    table->used |= 1 << index;
    table->slots[index].first = first;
    table->slots[index].second = second;
    table->slots[index].third = third;
    table->slots[index].type = type;
}

void fn_827A3088(Table_827A3088 *table)
{
    int i;
    Data_827A3088 zero;

    for (i = 0; i < 5; i++) {
        table->slots[i].third.word = 0;
        table->slots[i].second = 0;
        table->slots[i].first = 0;
        table->slots[i].type = 0;
    }
    table->used = 0;
    zero.word = 0;
    SetSlot(table, 0, 0, 0, zero, 3);
    SetSlot(table, 1, 0, 0, zero, 2);
    SetSlot(table, 2, 0, 0, zero, 1);
    SetSlot(table, 3, 0xff000000, 0xffffffff, zero, 0x18);
    SetSlot(table, 4, 0, 0, MakeColor(0, 0, 0xff, 0), 0x21);
}
