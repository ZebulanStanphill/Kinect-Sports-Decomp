extern int abs(int);

typedef struct Obj_82F00940 {
  char pad0[0x1a90];
  unsigned char *cur;
  char pad1a94[0x52e8 - 0x1a94];
  unsigned char *out;
  char pad52ec[0x5308 - 0x52ec];
  unsigned char *prev;
} Obj_82F00940;

void fn_82F00940(Obj_82F00940 *o, int w, int h) {
  int idx = 0;
  unsigned char *a = o->cur;
  unsigned char *b = o->prev;
  int stride = w * 2;
  int y;
  for (y = 0; y < h; y++) {
    int x;
    for (x = 0; x < w; x++) {
      int d = a[stride] - b[stride] - b[stride + 1] + a[stride + 1] - b[0] -
              b[1] + a[0] + a[1];
      if (abs(d) < 8) {
        o->out[idx] = 1;
      } else {
        o->out[idx] = 0;
      }
      a += 2;
      b += 2;
      idx++;
    }
    a += stride;
    b += stride;
  }
}
