typedef struct Lex {
  int f0;
  char *end;
  char loc[0x30 - 0x8];
  void *ctx;
} Lex;

extern void fn_828FA8D8(void *ctx, void *loc, int code, const char *fmt, ...);

int fn_828FB1A0(Lex *lex, char *s, unsigned int *out) {
  char *p;
  unsigned int v;
  int overflow;

  if (s < lex->end && *s == '0') {
    v = 0;
    overflow = 0;
    for (p = s + 1; p < lex->end; p++) {
      char c = *p;
      if (c < '0' || c > '7')
        break;
      if (v & 0xe0000000)
        overflow = 1;
      v = v * 8 + c - '0';
    }
    if (out)
      *out = v;
    if (overflow)
      fn_828FA8D8(lex->ctx, lex->loc, 0x3eb, "octal value truncated to 32bits");
    return p - s;
  }
  return 0;
}
