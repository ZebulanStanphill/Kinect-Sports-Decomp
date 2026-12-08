typedef struct Entry_826D9720 {
    unsigned int key;
    unsigned char data[16];
} Entry_826D9720;

typedef struct Data_826D9720 {
    unsigned char header[0x10];
    Entry_826D9720 entries[1];
} Data_826D9720;

typedef struct Table_826D9720 {
    Data_826D9720 *data;
} Table_826D9720;

extern int fn_826D6290(void *dst, void *src);
extern int fn_826D88B0(Table_826D9720 *table, unsigned int key);

int fn_826D9720(Table_826D9720 *param_1, unsigned int param_2, void *param_3)
{
    int idx;
    Entry_826D9720 *e;

    idx = fn_826D88B0(param_1, param_2);
    e = idx < 0 ? 0 : &param_1->data->entries[idx];
    if (e != 0) {
        if (param_3 != 0) {
            fn_826D6290(param_3, e->data);
        }
        return 1;
    }
    return 0;
}
