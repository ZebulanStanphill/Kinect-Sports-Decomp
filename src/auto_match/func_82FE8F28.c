typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
extern void *memcpy(void *, const void *, unsigned);
extern int fn_8300F160(void);
extern void fn_8300F208(unsigned, void *, unsigned short);
extern unsigned lbl_832642E4;
typedef struct { __vector4 a; __vector4 b; } Pair_82FE8F28;

/* inlined body of fn_82FE6CE8 */
static __forceinline void Send_82FE8F28(unsigned a, const void *b)
{
  struct { short x, y; unsigned a; char data[40]; } v;
  unsigned short n;
  v.a = a; v.y = 15; memcpy(v.data, b, 24);
  n = fn_8300F160(); fn_8300F208(lbl_832642E4, &v, n);
}

void fn_82FE8F28(unsigned a, float f)
{
  Pair_82FE8F28 p;
  p.a = p.b = __vspltw(__lvlx(&f, 0), 0);
  Send_82FE8F28(a, &p);
}
