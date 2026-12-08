extern const float lbl_8217538C, lbl_82175390, lbl_82175394, lbl_82175398;
typedef struct { char pad[0x10]; float a; char p14[12]; float b; char p24[12]; float c; char p34[12]; float d; char p44[0xa8]; float t; } Fade_82FE0890;
static __forceinline float clamp(float x) { if (x <= 0.0f) return 0.0f; if (x < lbl_82175390) return x; return lbl_82175390; }
void fn_82FE0890(Fade_82FE0890 *p) {
 p->a = clamp(p->t * lbl_8217538C - lbl_82175398);
 p->b = clamp(p->t * lbl_8217538C - lbl_82175394);
 p->c = clamp(p->t * lbl_8217538C - lbl_82175390);
 p->d = clamp(p->t * lbl_8217538C);
}
