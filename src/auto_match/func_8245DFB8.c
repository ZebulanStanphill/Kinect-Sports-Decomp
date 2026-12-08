typedef struct { int pad0[3]; int f0c; int pad10; unsigned f14; unsigned f18; } Slot_8245DFB8;
typedef struct { char pad[0x20]; unsigned f20; char pad24[0xc]; unsigned f30; } Tex_8245DFB8;
typedef struct {
  int pad0[1]; char at4[0x20]; int f24; Tex_8245DFB8 *f28; Tex_8245DFB8 *f2c; char pad30[0x18]; int idx; char pad4c[4]; int f50; char pad54[8]; char at5c[0x1c]; char slots[0x1c * 3 + 0x18]; 
} dummy_8245DFB8;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int fn_8245E230(void *);
extern int fn_8245E2C8(void *, int, void *);
extern int fn_82558B08();
extern int fn_8262FBD8(void *, unsigned, unsigned);
extern int fn_8263B758(void *, int, void *);
extern int fn_8263BDD8(void *, int, int, int, void *, void *, void *, void *);
extern int fn_82A1DDC0(void *, int, int);
extern unsigned fn_82A1E740(void *, void *, int);
extern int fn_82A1E7D8(int);
extern int fn_82E23130(void *, void *, int, int, void *);
#define AT(p,off,T) (*(T *)((char *)(p) + (off)))
int fn_8245DFB8(char *o, int param_2, int param_3, int param_4)
{
  void *cs = o + 0xe4;
  Slot_8245DFB8 *slot;
  unsigned status;
  int out50, out54, out58, out5c;
  struct { int pad[6]; int w; int h; } tx;
  RtlEnterCriticalSection(cs);
  slot = (Slot_8245DFB8 *)(o + AT(o, 0x48, int) * 0x1c + 0x78);
  status = 0;
  if (AT(o, 0x50, int) == 0) {
    unsigned t = AT(o, 0xe0, unsigned);
    if (t != 0) {
      t = t - 1;
      AT(o, 0xe0, unsigned) = t;
      AT(o, 0x50, int) = (t == 0);
    }
    status = 0x15;
  } else {
    int next;
    if (slot->f14 == 0x12345678) {
      unsigned n = 0;
      if (fn_82A1E740(slot, &out50, 0) != 0) {
        do {
          if (fn_82A1E740(o + 0x5c, &out50, 0) == 0) {
            fn_8245E230(o);
            status = 0x65b;
            break;
          }
          n++;
          if (n > 0x42) break;
          fn_82558B08();
        } while (fn_82A1E740(slot, &out50, 0) != 0);
      }
      if (slot->f18 == 0) AT(o, 0x24, int) = AT(o, 0x24, int) + 1;
      fn_82A1E7D8(slot->f0c);
      slot->f14 = 0;
      if (status != 0) goto done;
    }
    fn_8245E2C8(o, param_2, AT(o, (AT(o, 0x48, int) + 0xc) * 4, void *));
    if (AT(o, 0x28, Tex_8245DFB8 *) == 0) {
      next = AT(o, 0x48, int) + 1;
      AT(o, 0x28, int) = AT(o, 0x2c, int);
      AT(o, 0x2c, int) = AT(o, (AT(o, 0x48, int) + 0xc) * 4, int);
    } else {
      fn_8263BDD8(AT(o, 0x28, void *), 0, 0, 0x10, &out50, &out5c, &out58, &out54);
      fn_8263B758(AT(o, 0x28, void *), 0, &tx);
      fn_82A1DDC0(AT(o, (AT(o, 0x48, int) + 0xf) * 4, void *), out50, (tx.w * tx.h) << 2);
      fn_8262FBD8(AT(o, 0x28, void *), AT(o, 0x28, Tex_8245DFB8 *)->f20 & 0xfffff000, AT(o, 0x28, Tex_8245DFB8 *)->f30 & 0xfffff000);
      slot->f14 = 0x12345678;
      status = fn_82E23130(o + 4, AT(o, (AT(o, 0x48, int) + 0xf) * 4, void *), param_3, param_4, slot);
      AT(o, 0x28, int) = 0;
      if (status != 0) {
        fn_8245E230(o);
        slot->f14 = 0;
        goto done;
      }
      { int i = AT(o, 0x48, int); int t = AT(o, 0x2c, int); int u;
      next = i + 1;
      u = AT(o, (i + 0xc) * 4, int);
      next = next % 3;
      AT(o, 0x28, int) = t;
      AT(o, 0x2c, int) = u; }
    }
    AT(o, 0x48, int) = next;
  }
done:
  if (cs != 0) RtlLeaveCriticalSection(cs);
  return status;
}
