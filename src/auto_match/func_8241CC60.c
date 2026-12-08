typedef struct Elem_8241CC60 { char pad[0x30]; int flag; } Elem_8241CC60;
typedef struct Vec_8241CC60 { Elem_8241CC60 **begin; Elem_8241CC60 **end; } Vec_8241CC60;
typedef struct Obj_8241CC60 { char pad[0x88]; Vec_8241CC60 vec; char pad2[0x270 - 0x90]; int f270; } Obj_8241CC60;
typedef struct Bits_8241CC60 { int f0, f4, mode; unsigned w[2]; } Bits_8241CC60;
extern int fn_82417D18();
extern int fn_82417F58();
extern int fn_8241A8A0();
extern __declspec(noreturn) void fn_82F622E0(const char *);
static unsigned Size(Vec_8241CC60 *v) { return v->end - v->begin; }
void fn_8241CC60(Obj_8241CC60 *self, Bits_8241CC60 *bits)
{
  Vec_8241CC60 *v = &self->vec;
  unsigned i = 0;
  if (Size(&self->vec) != 0) {
    unsigned off = 0;
    do {
      if (off >= 0x28) fn_82F622E0("invalid bitset<N> position");
      if ((1u << (i & 31)) & ((unsigned *)bits)[(i >> 5) + 3]) {
        (*(Elem_8241CC60 **)((char *)v->begin + off))->flag = 1;
      }
      i++;
      off += 4;
    } while (i < Size(v));
  }
  if (bits->mode == 2) {
    int r = fn_82417F58(self);
    fn_8241A8A0(self, r);
    self->f270 = 1;
  }
  fn_82417D18(self, bits->mode == 1, 0, 1);
}
