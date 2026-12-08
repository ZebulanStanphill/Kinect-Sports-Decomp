typedef struct Tag_826E2D78 {
  char pad[0x2c];
  unsigned int version;
} Tag_826E2D78;

extern int fn_826A9280();
extern int fn_826AA460();
extern int fn_826E17F0(int self, int len);
extern int fn_826E1870(int self, int len);
extern int fn_826E7A08();
extern unsigned char fn_826F6710(int stream);
extern int fn_826F6798(int p);
extern int fn_826FA590(int stream, unsigned int version);

void fn_826E2D78(int self)
{
  int stream;
  int len;
  unsigned char hasClip;
  int obj;
  int item;

  fn_826A9280(self + 0x14, "  PlaceObject2\n");
  stream = *(int *)(self + 0x314);
  if ((void *)stream == 0) {
    stream = self + 0x28;
  }
  len = fn_826FA590(stream, (*(Tag_826E2D78 **)(self + 0x20))->version);
  hasClip = fn_826F6710(stream);
  if (hasClip) {
    len += 4;
  }
  if ((*(Tag_826E2D78 **)(self + 0x20))->version >= 6) {
    obj = fn_826E17F0(self, len);
  } else {
    obj = fn_826E1870(self, len);
  }
  if (hasClip) {
    fn_826E7A08(stream, obj + 8, len - 4);
    fn_826F6798(obj + 4);
  } else {
    fn_826E7A08(stream, obj + 4, len);
  }
  item = obj;
  fn_826AA460(*(int *)(self + 0x2e8) * 0xc + self + 0x2f0, &item);
}
