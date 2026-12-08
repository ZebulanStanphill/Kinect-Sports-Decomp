typedef struct Descriptor_826A15C8 {
  unsigned int kind;       /* 0x0 */
  unsigned int value;      /* 0x4 */
  unsigned short flags;    /* 0x8 */
  unsigned char mode;      /* 0xa */
  signed char alpha;       /* 0xb */
  unsigned char x;         /* 0xc */
  unsigned char y;         /* 0xd */
  unsigned short reserved; /* 0xe */
} Descriptor_826A15C8;

typedef struct List_826A15C8 {
  void *data;   /* 0x0 */
  int count;    /* 0x4 */
  int capacity; /* 0x8 */
} List_826A15C8;

typedef struct Pair_826A15C8 {
  const Descriptor_826A15C8 *key;
  List_826A15C8 *value;
} Pair_826A15C8;

extern unsigned int fn_8269D9C0(void *table, Descriptor_826A15C8 *descriptor);
extern void *fn_8267BED0(void *owner, unsigned int size, int *category);
extern void fn_8269D958(List_826A15C8 *list, void *item);
extern void fn_826A0F98(void *table, void *heap, Pair_826A15C8 *pair);
extern List_826A15C8 *fn_8269EC08(List_826A15C8 *list, unsigned int flags);

static __forceinline List_826A15C8 *
Lookup_826A15C8(char *self, Descriptor_826A15C8 *descriptor) {
  unsigned int result = fn_8269D9C0(self + 0x88, descriptor);
  return result ? (List_826A15C8 *)(result + 0x10) : 0;
}

void fn_826A15C8(char *self, const Descriptor_826A15C8 *source, void *item) {
  List_826A15C8 *list;

  /* the lookup key and the insert pair share one stack slot */
  union {
    Descriptor_826A15C8 descriptor;
    Pair_826A15C8 pair;
  } u;

  if (source->kind != 0x40 && source->kind != 0x80) {
    u.descriptor = *source;
  } else {
    u.descriptor.kind = source->kind;
    u.descriptor.value = 0;
    u.descriptor.flags = 0;
    u.descriptor.mode = 0;
    u.descriptor.alpha = -1;
    u.descriptor.x = 0;
    u.descriptor.y = 0;
  }
  list = Lookup_826A15C8(self, &u.descriptor);
  if (list == 0) {
    int category = 0x143;
    void *memory = fn_8267BED0(self, 0xc, &category);

    if (memory != 0) {
      list = (List_826A15C8 *)memory;
      list->data = 0;
      list->count = 0;
      list->capacity = 0;
    } else {
      list = 0;
    }
    fn_8269D958(list, item);
    u.pair.key = source;
    u.pair.value = list;
    fn_826A0F98(self + 0x88, self + 0x88, &u.pair);
    if (list != 0) {
      fn_8269EC08(list, 1);
    }
  } else {
    fn_8269D958(list, item);
  }
}
