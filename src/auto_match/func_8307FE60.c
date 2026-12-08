void fn_8307FE60(int *p,int on) {
 int n=p[3]; unsigned *data=(unsigned *)p[0];
 int index=(n-1)>>5; int bits=n-index*32;
 if(bits<32) {
 unsigned mask=~0u << bits;
 unsigned val=data[index]; unsigned result=val & ~mask;
 if(on) result=val | mask;
 data[index]=result;
 }
}
