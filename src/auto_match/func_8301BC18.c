typedef struct Item_8301BC18 {
  void *data;
  char pad[0x330 - 4];
  float value;           /* 0x330 */
} Item_8301BC18;
typedef struct Self_8301BC18 {
  char pad0[0x3f];
  unsigned char active;  /* 0x3f */
  char pad40[0x198 - 0x40];
  char sub[4];           /* 0x198 */
} Self_8301BC18;
extern int fn_83022338(void *sub, Item_8301BC18 *item, float value);

int fn_8301BC18(Self_8301BC18 *self, Item_8301BC18 *item)
{
  unsigned char active = item->value != 0.0f;
  int result;

  if (!active && !self->active) {
    self->active = active;
    result = 1;
  } else {
    self->active = active;
    result = fn_83022338(self->sub, item, item->value);
  }
  return result;
}
