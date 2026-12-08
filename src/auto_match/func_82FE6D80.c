typedef struct Message_82FE6D80 { unsigned short type, size; unsigned a, b, x, y; unsigned char reserved[32]; } Message_82FE6D80;
extern unsigned fn_8300F170(void);
extern void fn_8300F208(unsigned,Message_82FE6D80 *,unsigned short);
extern unsigned lbl_832642E4;
void fn_82FE6D80(unsigned a, unsigned b, double x, double y) {
 Message_82FE6D80 m;
 unsigned short id;
 union { float f; unsigned u; } bits;
 unsigned uy, ux;
 bits.f=(float)y; uy=bits.u;
 bits.f=(float)x; ux=bits.u;
 m.a=a; m.y=uy; m.size=0x11; m.x=ux; m.b=b;
 id=fn_8300F170();
 fn_8300F208(lbl_832642E4,&m,id);
}
