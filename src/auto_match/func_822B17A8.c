extern int *fn_8225F160(void);
extern void fn_8255B620(void *, unsigned);
extern unsigned char fn_828EA5F8(void *);
extern unsigned lbl_832765BC;
typedef struct { char pad[8]; unsigned char *bits; } Bits_822B17A8;
typedef struct { char pad[0xf4]; Bits_822B17A8 *b; } Obj_822B17A8;
void fn_822B17A8(Obj_822B17A8 *o, unsigned idx, int flag)
{
  int ok;
  if (lbl_832765BC == 0) {
    int *p = fn_8225F160();
    ok = 0;
    if (*p == 1) goto yes;
  } else {
yes:
    ok = 1;
  }
  if (flag != 0 || !ok) {
    if (fn_828EA5F8(o) != 0) {
      unsigned byte = idx >> 3;
      unsigned bit = (unsigned char)(1 << (idx & 7));
      if ((o->b->bits[byte] & bit) == 0) {
        fn_8255B620(o, idx - 4);
        o->b->bits[byte] = bit | o->b->bits[byte];
      }
    }
  }
}
