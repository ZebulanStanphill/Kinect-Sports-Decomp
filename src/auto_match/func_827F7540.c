typedef struct Item_827F7540 {
  char data[0x40];
} Item_827F7540;

typedef struct Self_827F7540 {
  int pad0[3];
  Item_827F7540 *items;     /* 0x0c */
} Self_827F7540;

extern unsigned int fn_827F7210(Self_827F7540 *self);
extern unsigned int fn_827F7218(Self_827F7540 *self, unsigned int index);
extern void fn_827F98C8(Self_827F7540 *self, unsigned int index, int *out);
extern void fn_82800A48(Self_827F7540 *self, unsigned int index, int *out);
extern void fn_8280CB70(Item_827F7540 *dst, int value, Item_827F7540 *src);

static __forceinline void Move(Self_827F7540 *self, unsigned int index)
{
  int value;
  int a;
  int b;
  Item_827F7540 *src;
  Item_827F7540 *dst;
  unsigned int other;

  fn_827F98C8(self, index, &a);
  src = &self->items[index];
  other = fn_827F7218(self, index);
  fn_827F98C8(self, other, &b);
  dst = &self->items[other];
  fn_82800A48(self, index, &value);
  fn_8280CB70(dst, value, src);
}

void fn_827F7540(Self_827F7540 *self, int start)
{
  unsigned int count;
  unsigned short index;
  unsigned short cur;

  count = (unsigned short)fn_827F7210(self);
  for (index = start + 1; index < count; index++) {
    cur = index;
    do {
      if (cur == start) {
        Move(self, index);
        break;
      }
      cur = (unsigned short)fn_827F7218(self, cur);
    } while (cur != 0xffff);
  }
}
