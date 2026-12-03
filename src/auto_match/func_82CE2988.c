typedef struct Info_82CE2988 {
    unsigned short width0;
    unsigned short width1;
    unsigned int offset0;
    unsigned int offset1;
    unsigned int pad[3];
} Info_82CE2988;

typedef struct Table_82CE2988 {
    char pad0[0x34];
    unsigned int base;
} Table_82CE2988;

typedef struct Buffer_82CE2988 {
    unsigned int addr;
    unsigned int width0;
    unsigned int width1;
    unsigned int reserved;
    unsigned int flag;
} Buffer_82CE2988;

typedef struct View_82CE2988 {
    Buffer_82CE2988 buffer;
    Table_82CE2988 *table;
} View_82CE2988;

extern int fn_82CE2830(Table_82CE2988 *table, unsigned int index, Info_82CE2988 *info);
extern void fn_82CE3440(Buffer_82CE2988 *buffer, unsigned int addr, unsigned int width0, unsigned int width1,
                        unsigned int flag);

int fn_82CE2988(View_82CE2988 *view, Table_82CE2988 *table, unsigned int index, int first)
{
    Info_82CE2988 info;
    int hr;
    unsigned int addr;
    unsigned int width;

    view->table = table;
    hr = fn_82CE2830(table, index, &info);
    if (hr >= 0) {
        if (first) {
            width = info.width0;
            addr = table->base + info.offset0;
        } else {
            width = info.width1;
            addr = table->base + info.offset1;
        }
        hr = 0;
        fn_82CE3440(&view->buffer, addr, width, width, 1);
    }
    return hr;
}
