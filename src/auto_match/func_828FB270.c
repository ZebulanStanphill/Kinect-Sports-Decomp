typedef struct {
  char *begin, *end;
  char info[40];
  void *handler;
} Parser_828FB270;
extern int isdigit(int);
extern void fn_828FA8D8(void *, void *, int, const char *, ...);
int fn_828FB270(Parser_828FB270 *self, char *begin, unsigned *out) {
  char *p = begin;
  unsigned value, multiplied, next;
  int overflow;
  if (begin >= self->end)
    return 0;
  if (isdigit((unsigned char)*begin)) {
    value = 0;
    overflow = 0;
    while (p < self->end) {
      if (!isdigit((unsigned char)*p))
        break;
      if (value > 0x19999999)
        overflow = 1;
      multiplied = value * 10;
      next = *p + multiplied - 0x30;
      if (next < multiplied)
        overflow = 1;
      value = next;
      ++p;
    }
    if (out)
      *out = value;
    if (overflow)
      fn_828FA8D8(self->handler, self->info, 0x3ec,
                  "decimal value truncated to 32bits");
    return p - begin;
  }
  return 0;
}
