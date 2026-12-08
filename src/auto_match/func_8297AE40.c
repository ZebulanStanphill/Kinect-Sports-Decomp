typedef struct Item_8297AE40 {
    int pad[5];
    int id; /* 0x14 */
} Item_8297AE40;

typedef struct Obj_8297AE40 {
    int pad[5];
    Item_8297AE40 **items; /* 0x14 */
} Obj_8297AE40;

extern int fn_8297AA48(Obj_8297AE40 *obj, int a, int id, int b, int c, int d);

int fn_8297AE40(Obj_8297AE40 *param_1, int param_2, int param_3)
{
    Item_8297AE40 **items = param_1->items;
    int id = items[param_3]->id;
    int hr;

    if (id != -1) {
        hr = fn_8297AA48(param_1, param_2, id, 0, -1, -1);
        if (hr < 0) {
            return hr;
        }
    }
    return 0;
}
