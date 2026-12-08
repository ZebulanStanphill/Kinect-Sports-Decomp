extern int fn_828FA8D8();
extern int fn_828FAF58();

int fn_828F4930(int param_1)
{
  char cVar1;
  unsigned int *puVar2;
  char *pcVar3;
  unsigned int uVar4;
  char *p0;
  char *p1;
  char *p2;
  char buf[264];

  p2 = (char *)**(unsigned int **)(param_1 + 0x278);
  fn_828FAF58(*(unsigned int **)(param_1 + 0x278), 0);
  if (*(int *)(param_1 + 0x5c) != 0) {
    for (; (p2 < (char *)**(unsigned int **)(param_1 + 0x278) && ((*p2 == ' ' || (*p2 == '\t')))); p2 = p2 + 1) {
    }
    puVar2 = *(unsigned int **)(param_1 + 0x278);
    uVar4 = 0;
    p0 = p2 + 2;
    p1 = p2 + 1;
    do {
      pcVar3 = (char *)*puVar2;
      if (p2 >= pcVar3) break;
      cVar1 = *p2;
      if (cVar1 == '\\' && p1 < pcVar3 && *p1 == '\n') {
        p2 = p2 + 2;
        p1 = p1 + 2;
        p0 = p0 + 2;
      } else if (cVar1 == '\\' && p0 < pcVar3 && *p1 == '\r' && *p0 == '\n') {
        p2 = p2 + 3;
        p1 = p1 + 3;
        p0 = p0 + 3;
      } else {
        p2 = p2 + 1;
        p1 = p1 + 1;
        p0 = p0 + 1;
        if (cVar1 != '\r') {
          buf[uVar4] = cVar1;
          uVar4 = uVar4 + 1;
        }
      }
    } while (uVar4 < 0xff);
    buf[uVar4] = '\0';
    fn_828FA8D8(param_1 + 0x18, param_1 + 0x280, 0, "error: %s", buf);
    *(int *)(param_1 + 0x54) = 1;
    *(int *)(param_1 + 0x50) = 1;
  }
  return 0;
}
