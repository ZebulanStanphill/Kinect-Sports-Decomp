typedef struct { void (**vt)(void *); } Obj;
typedef struct { int p0; char flag; char pad[7]; unsigned int count; char pad2[0xc]; char *arr; char pad3[0xd4-0x20]; int cs; } O;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
int fn_82F60598(O *o)
{
  int r = 0;
  RtlEnterCriticalSection(&o->cs);
  if (o->flag != 0) {
    unsigned int i = 0;
    if (o->count > 0) {
      int off = 0;
      do {
        if (*(unsigned int *)(o->arr + off) != 0) {
          Obj *e = *(Obj **)(o->arr + off);
          e->vt[0](e);
        }
        i++;
        off += 4;
      } while (i < o->count);
    }
  } else {
    r = 0x82240404;
  }
  RtlLeaveCriticalSection(&o->cs);
  return r;
}
