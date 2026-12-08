typedef struct Obj_826525A0 {
  int pad;
  unsigned char kind;
} Obj_826525A0;

extern void fn_826561B0(Obj_826525A0 *);
extern int sprintf(char *, const char *, ...);

int fn_826525A0(Obj_826525A0 *param_1, char *param_2)
{
  if (param_2 == 0) {
    return 0x82da0017;
  }
  switch (param_1->kind) {
  case 0x61:
  case 0x63:
  case 0x64:
  case 0x66:
  case 0x67:
  case 0x6b:
    sprintf(param_2, "PIX!NO");
    break;
  case 0x6d:
    fn_826561B0(param_1);
    break;
  case 0x74:
    sprintf(param_2, "PIX!NO");
    break;
  default:
    break;
  }
  return 0x2da0000;
}
