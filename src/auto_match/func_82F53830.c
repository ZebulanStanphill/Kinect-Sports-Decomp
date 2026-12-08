typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
void *memset(void *, int, unsigned int);
typedef struct Entry_82F53830 { char pad[0x20]; __vector4 v; char pad30[0x20]; } Entry_82F53830;
typedef struct Obj_82F53830 {
  Entry_82F53830 entries[25];
  unsigned __int64 x7d0;
  char pad7d8[0x10];
  unsigned char x7e8;
} Obj_82F53830;
extern __vector4 lbl_832625F0;

void fn_82F53830(Obj_82F53830 *o)
{
  int i;
  o->x7d0 = 0;
  o->x7e8 = 0;
  memset(o, 0, 2000);
  for (i = 0; i < 25; i++)
    o->entries[i].v = lbl_832625F0;
}
