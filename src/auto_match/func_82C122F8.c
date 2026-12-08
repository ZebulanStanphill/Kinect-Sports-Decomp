typedef struct Entry_82C122F8 {
  int unk0;
  unsigned int masks[4];
} Entry_82C122F8;

typedef struct Obj_82C122F8 {
  char pad[0x48];
  void *list;
  int unk4C;
  unsigned int bits[8];
} Obj_82C122F8;

extern int fn_82C10F68(void *list, int *handle, Entry_82C122F8 **entry, unsigned char *id);
extern int fn_82C10FD0(void *list, int handle, Entry_82C122F8 **entry, unsigned char *id);
extern void fn_82C11038(void *list, int handle);
extern int fn_82C12198(Obj_82C122F8 *self, Entry_82C122F8 *entry, void *arg, int *status);
extern int fn_82C11EA8(Obj_82C122F8 *self, Entry_82C122F8 *entry);

static int Succeeded_82C122F8(int r)
{
  if (r == 0) return 1;
  return 0;
}

void fn_82C122F8(Obj_82C122F8 *self, unsigned char *outId, void *arg)
{
  unsigned char id;
  Entry_82C122F8 *entry;
  int handle;
  int status;
  int hr;
  int ok;
  unsigned char i;
  Entry_82C122F8 *e;

  *outId = 0;
  handle = 0;
  entry = 0;
  status = 0;
  ok = 0;
  hr = fn_82C10F68(self->list, &handle, &entry, &id);
  if (hr != 0x80500016) {
    if (hr < 0) {
      return;
    }
    do {
      if (hr < 0) {
        return;
      }
      for (i = 0; i < 4; i++) {
        if (entry->masks[i] > 0) {
          unsigned int bit;
          ok = 1;
          bit = 1 << (id % 32);
          if ((self->bits[i] & entry->masks[i]) != entry->masks[i] ||
              (self->bits[id >> 5] & bit) == bit) {
            ok = 0;
            goto next;
          }
        }
      }
      if (ok) {
        e = entry;
        while (Succeeded_82C122F8(fn_82C12198(self, e, arg, &status))) {
          if (status == 1) {
            *outId = id;
            break;
          }
          if (status != 2 || fn_82C11EA8(self, e) != 0) {
            break;
          }
          e = entry;
        }
      }
next:
      ;
    } while (*outId != id &&
             (hr = fn_82C10FD0(self->list, handle, &entry, &id)) != 0x80500016);
  }
  fn_82C11038(self->list, handle);
}
