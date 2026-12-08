typedef struct Tok_827A5970 { int type; unsigned int ptr; unsigned int len; } Tok_827A5970;
typedef struct Toks_827A5970 { Tok_827A5970 *data; unsigned int count; } Toks_827A5970;
typedef struct Out_827A5970 { void **data; unsigned int count; } Out_827A5970;
typedef struct Str_827A5970 { char *first; unsigned int len; int pad[6]; } Str_827A5970;
extern char lbl_82196582[];
extern int *lbl_831E7E64;
extern void fn_8268AFB0(Str_827A5970 *, int *);
extern void fn_8268AFD8(Str_827A5970 *);
extern void fn_8268B120(Str_827A5970 *, int);
extern void fn_8268B190(Str_827A5970 *, unsigned int, unsigned int);
extern void fn_8278D038(void *, const char *, unsigned int);

void fn_827A5970(int unused, Out_827A5970 *out, Toks_827A5970 *toks)
{
  unsigned int n;
  unsigned int i;
  unsigned int j;
  unsigned int k;
  int off;
  int q;
  int t;
  unsigned int a;
  unsigned int b;
  Tok_827A5970 *tk;
  char *p;
  int koff;
  Str_827A5970 s;

  n = toks->count;
  fn_8268AFB0(&s, lbl_831E7E64);
  i = 0;
  if (n != 0) {
    do {
      if (s.len != 0) {
        fn_8268B120(&s, 0x2c);
      }
      j = i;
      if (toks->data[i].type == 2) {
        j = i + 1;
        if (n < j + 1) {
          goto fin;
        }
      }
      off = j * 12;
      tk = (Tok_827A5970 *)((char *)toks->data + off);
      t = tk->type;
      if (t != 0 && (t != 1 || tk->len <= 2)) {
        goto fin;
      }
      a = tk->ptr;
      b = tk->len;
      if (t == 1) {
        a = a + 2;
        b = b - 2;
      }
      fn_8268B190(&s, a, b);
      q = off;
      do {
        if (j >= n) {
          goto phase2;
        }
        j = j + 1;
        t = *(int *)(q + (char *)toks->data);
        q = q + 12;
      } while (t != 5);
      i = j;
    } while (j < n);
  }
phase2:
  k = 0;
  if (out->count > 0) {
    koff = 0;
    do {
      p = s.first;
      if (p == 0) {
        p = lbl_82196582;
      }
      fn_8278D038(*(void **)(koff + (char *)out->data), p, 0xffffffff);
      k = k + 1;
      koff = koff + 4;
    } while (k < out->count);
  }
fin:
  fn_8268AFD8(&s);
}
