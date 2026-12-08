typedef struct Item_825F8BB0 { int value; int key; } Item_825F8BB0;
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
typedef struct Obj_825F8BB0 {
  int pad0;
  Entry_825F8BB0 entries[13];
  int pad;
} Obj_825F8BB0;
extern void *fn_82522DF8(int size);
extern int fn_825F8418(void *obj, int *key, float f, int flag);
extern float lbl_821CA45C[];
extern float lbl_821CC160;

void fn_825F8BB0(int *obj, int *key, int value, int param)
{
  float w;
  int count = obj[0x92];
  Entry_825F8BB0 *e;
  Data_825F8BB0 **pd;
  if (count > 0) {
    e = (Entry_825F8BB0 *)((char *)obj + obj[count + 0x8b] * 0x2c + 4);
    if (e != 0) {
      pd = &e->data;
      if (*pd != 0) goto have;
    }
  }
  e = (Entry_825F8BB0 *)((char *)obj + fn_825F8418(obj, key, lbl_821CA45C[1], 0) * 0x2c + 4);
  e->data = (Data_825F8BB0 *)fn_82522DF8(0x4c);
  e->data->id = -1;
  pd = &e->data;
  e->data->zero = 0;
  w = lbl_821CC160;
  e->data->param = param;
  e->data->weight = w;
have:
  (*pd)->items[(*pd)->count].value = value;
  (*pd)->items[(*pd)->count].key = *key;
  (*pd)->count++;
}
