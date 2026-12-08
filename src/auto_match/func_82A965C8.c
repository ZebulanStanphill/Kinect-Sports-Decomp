typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float v[4]; } __vector4;
__vector4 __vaddfp(__vector4, __vector4);
void fn_82A965C8(unsigned char *dst, unsigned int *layout, __vector4 value) {
 __vector4 local=value;
 unsigned int *src=(unsigned int *)&local;
 unsigned int *field=layout+3;
 int i;
 for(i=0;i<4;i++,field++,src++) dst[*field] |= (*src<<field[8])&field[4];
}
