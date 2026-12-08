typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
  float vector4_f32[4];
} __vector4;

extern void fn_82F4F0D0(void *, int, int, int, int);
extern __vector4 *fn_82F538A0(__vector4 *, void *, int);
extern __vector4 fn_82F534B8(__vector4, __vector4, float);
extern void fn_82F53900(void *, int, __vector4);
extern void fn_82F53968(void *, int);
extern void fn_82F53970(void *, int);
extern float lbl_82002C28;

void fn_82F4F140(void *dev, int a, int b, int c, int d)
{
  __vector4 t0, t4, t6;
  __vector4 *v4, *v6;
  fn_82F4F0D0(dev, a, b, 0, 0);
  fn_82F4F0D0(dev, a, b, 1, 0);
  fn_82F4F0D0(dev, a, b, 2, 1);
  fn_82F4F0D0(dev, a, b, 3, 1);
  fn_82F4F0D0(dev, a, b, 4, 2);
  fn_82F4F0D0(dev, a, b, 6, 3);
  fn_82F4F0D0(dev, a, b, 5, 2);
  v6 = fn_82F538A0(&t6, dev, 6);
  v4 = fn_82F538A0(&t4, dev, 4);
  fn_82F53900(dev, 4, fn_82F534B8(*v4, *v6, lbl_82002C28));
  fn_82F4F0D0(dev, a, b, 7, 2);
  fn_82F4F0D0(dev, a, b, 8, 8);
  fn_82F4F0D0(dev, a, b, 9, 9);
  fn_82F4F0D0(dev, a, b, 10, 10);
  fn_82F4F0D0(dev, a, b, 11, 11);
  fn_82F4F0D0(dev, a, b, 12, 2);
  fn_82F4F0D0(dev, a, b, 13, 4);
  fn_82F4F0D0(dev, a, b, 14, 5);
  fn_82F4F0D0(dev, a, b, 15, 6);
  fn_82F4F0D0(dev, a, b, 16, 7);
  fn_82F4F0D0(dev, a, b, 17, 16);
  fn_82F4F0D0(dev, a, b, 18, 17);
  fn_82F4F0D0(dev, a, b, 19, 18);
  fn_82F4F0D0(dev, a, b, 20, 19);
  fn_82F4F0D0(dev, a, b, 21, 12);
  fn_82F4F0D0(dev, a, b, 22, 13);
  fn_82F4F0D0(dev, a, b, 23, 14);
  fn_82F4F0D0(dev, a, b, 24, 15);
  fn_82F53968(dev, c);
  fn_82F53970(dev, d == 1);
  fn_82F538A0(&t0, dev, 0);
  t0.vector4_f32[1] = 0.0f;
  fn_82F53900(dev, 0, t0);
}
