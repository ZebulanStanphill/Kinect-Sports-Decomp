typedef struct Obj_82E3F410 {
  unsigned char pad0[0x78];
  unsigned char list[0x40];
  unsigned int count;
} Obj_82E3F410;

extern int fn_82E3C5F8(void *list, unsigned int index, unsigned short **out);

int fn_82E3F410(Obj_82E3F410 *p, unsigned short id) {
  int result = 0;
  unsigned int i;

  for (i = 0; i < p->count; i++) {
    unsigned short *e;
    fn_82E3C5F8(p->list, i, &e);
    if (id == *e) {
      result = 1;
      break;
    }
  }
  return result;
}
