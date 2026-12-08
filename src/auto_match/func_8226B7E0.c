typedef struct {
  int x;
  int y;
  int z;
  int w;
  unsigned char used;
} Slot_8226B7E0;

typedef struct {
  char pad0[0x48];
  int limy;
  int limw;
  char pad50[4];
  char *slots;
} Obj_8226B7E0;

extern void fn_8226C378();

#define SL(o, off) (*(int *)((o)->slots + (off)))

int fn_8226B7E0(Obj_8226B7E0 *self, int a, int b, int c, int d, int idx)
{
  int off;

  if (idx < 0x20) {
    off = idx * 0x14;
    do {
      if (*(unsigned char *)(self->slots + off + 0x10) == 0) {
        if (idx >= 0x20) return idx;
        off = idx * 0x14;
        SL(self, off) = a;
        if (SL(self, off) < 0) SL(self, off) = 0;
        SL(self, off + 4) = b;
        if (SL(self, off + 4) >= self->limy) SL(self, off + 4) = self->limy - 1;
        SL(self, off + 8) = c;
        if (SL(self, off + 8) < 0) SL(self, off + 8) = 0;
        SL(self, off + 0xc) = d;
        if (SL(self, off + 0xc) >= self->limw) SL(self, off + 0xc) = self->limw - 1;
        *(unsigned char *)(self->slots + off + 0x10) = 1;
        fn_8226C378();
        return idx;
      }
      off += 0x14;
      idx++;
    } while (off < 0x280);
  }
  return -1;
}
