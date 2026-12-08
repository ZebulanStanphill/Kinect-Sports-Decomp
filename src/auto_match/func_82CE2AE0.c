typedef struct Table_82CE2AE0 Table_82CE2AE0;

typedef struct Buffer_82CE2AE0 {
    unsigned int addr;
    unsigned int width0;
    unsigned int width1;
    unsigned int reserved;
    unsigned int flag;
} Buffer_82CE2AE0;

typedef struct View_82CE2AE0 {
    Buffer_82CE2AE0 buffer;
    Table_82CE2AE0 *table;
} View_82CE2AE0;

typedef struct Entry_82CE2AE0 {
    int a;
    int b;
    __int64 c;
} Entry_82CE2AE0;

typedef struct Stream_82CE2AE0 {
    Table_82CE2AE0 *table;
    int f4;
    Buffer_82CE2AE0 buffer;
    View_82CE2AE0 view;
    int pad34;
    Entry_82CE2AE0 entries[64];
    int f438;
} Stream_82CE2AE0;

extern int fn_82CE2988(View_82CE2AE0 *view, Table_82CE2AE0 *table, unsigned int index, int first);
extern void fn_82CE3440(Buffer_82CE2AE0 *buffer, unsigned int addr, unsigned int width0,
                        unsigned int width1, unsigned int flag);

int fn_82CE2AE0(Stream_82CE2AE0 *s, Table_82CE2AE0 *table, unsigned int index, int f438, int f4,
                unsigned int addr, unsigned int width, unsigned int flag)
{
    int hr;
    int i;
    View_82CE2AE0 *view = &s->view;

    s->table = table;
    s->f4 = f4;
    hr = fn_82CE2988(view, table, index, 1);
    if (hr < 0) {
        s->table = 0;
        s->f4 = 0;
        view->buffer.addr = 0;
        view->buffer.width0 = 0;
        view->buffer.width1 = 0;
        view->buffer.reserved = 0;
        s->buffer.addr = 0;
        s->buffer.width0 = 0;
        s->buffer.width1 = 0;
        s->buffer.reserved = 0;
        s->f438 = 0;
    } else {
        s->f438 = f438;
        fn_82CE3440(&s->buffer, addr, width, width, flag);
        for (i = 0; i < 64; i++) {
            s->entries[i].a = 0;
            s->entries[i].b = 0;
            s->entries[i].c = 0;
        }
    }
    return hr;
}
