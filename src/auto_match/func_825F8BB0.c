typedef struct Item_825F8BB0 {
    int value;
    int key;
} Item_825F8BB0;

typedef struct Data_825F8BB0 {
    int id;
    int count;
    int pad8;
    float weight;
    int zero;
    int pad14;
    int param;
    Item_825F8BB0 items[1];
} Data_825F8BB0;

typedef struct Entry_825F8BB0 {
    int pad0;
    int pad4;
    Data_825F8BB0 *data;
    int rest[8];
} Entry_825F8BB0;

extern void *fn_82522DF8(int size);
extern int fn_825F8418(void *obj, int *key, float f, int flag);
extern float lbl_821CA45C[];

void fn_825F8BB0(int *obj, int *key, int value, int param)
{
    int count = obj[0x92];
    Entry_825F8BB0 *e = 0;

    if (count > 0) {
        e = (Entry_825F8BB0 *)((char *)obj + obj[count + 0x8b] * 0x2c + 4);
    }
    if (e == 0 || e->data == 0) {
        e = (Entry_825F8BB0 *)((char *)obj + fn_825F8418(obj, key, lbl_821CA45C[1], 0) * 0x2c + 4);
        e->data = (Data_825F8BB0 *)fn_82522DF8(0x4c);
        e->data->id = -1;
        e->data->zero = 0;
        e->data->param = param;
        e->data->weight = 0.0f;
    }
    e->data->items[e->data->count].value = value;
    e->data->items[e->data->count].key = *key;
    e->data->count++;
}
