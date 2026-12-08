extern unsigned int fn_826861D8(unsigned int);
unsigned int fn_8278AD58(void *p, unsigned int *s)
{

unsigned int a = s[2];
unsigned int b = s[3];
unsigned int c = s[4];
unsigned int r = fn_826861D8(s[5]);
return r ^ (a ^ b ^ c) >> 7 ^ a ^ b ^ c;

}
