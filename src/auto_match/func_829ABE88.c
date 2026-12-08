typedef int (*Call_829ABE88)();
#define REFILL_829ABE88() if(left==0) { if(!((Call_829ABE88)input[3])(p))return 0; next=(unsigned char *)input[0];left=input[1]; }
#define ERROR_829ABE88(n) { *(int *)(p[0]+0x14)=(n); ((Call_829ABE88)*(int *)p[0])(p); }
typedef struct Component_829ABE88 {int id,index,h,v,table; int rest[16];} Component_829ABE88;
int fn_829ABE88(int *p,int a,int b) {
 unsigned *input=(unsigned *)p[6];
 unsigned left=input[1]; unsigned char *next=(unsigned char *)input[0];
 int length,byte,index; Component_829ABE88 *component;
 p[56]=a;p[57]=b;
 REFILL_829ABE88();
 length=(int)*next++ << 8; --left;
 REFILL_829ABE88();
 length+=(int)*next++;--left;
 REFILL_829ABE88();
 p[54]=(int)*next++;--left;
 REFILL_829ABE88();
 p[8]=(int)*next++ << 8;--left;
 REFILL_829ABE88();
 p[8]=(int)*next++ + p[8];--left;
 REFILL_829ABE88();
 p[7]=(int)*next++ << 8;--left;
 REFILL_829ABE88();
 p[7]=(int)*next++ + p[7];--left;
 REFILL_829ABE88();
 p[9]=(int)*next++;--left;
 { int *err=(int *)p[0];err[6]=p[105];err[7]=p[7];err[8]=p[8];err[9]=p[9]; }
 *(int *)(p[0]+0x14)=100;length-=8;
 ((Call_829ABE88)*(int *)(p[0]+4))(p,1);
 if(*(int *)(p[111]+16)) ERROR_829ABE88(58);
 if((unsigned)p[8]<=0 || (unsigned)p[7]<=0 || p[9]<=0) ERROR_829ABE88(32);
 if(length!=p[9]*3) ERROR_829ABE88(11);
 if((unsigned)p[55]==0) p[55]=((Call_829ABE88)*(int *)p[1])(p,1,p[9]*84);
 index=0;component=(Component_829ABE88 *)p[55];
 if(p[9]>0) { do {
 component->index=index;
 REFILL_829ABE88();
 component->id=(int)*next++;--left;
 REFILL_829ABE88();
 byte=*next++;--left;
 component->v=byte & 15; component->h=(byte>>4)&15;
 REFILL_829ABE88();
 component->table=(int)*next++;--left;
 { int *err=(int *)p[0];err[6]=component->id;err[7]=component->h;err[8]=component->v;err[9]=component->table; }
 *(int *)(p[0]+0x14)=101;
 ((Call_829ABE88)*(int *)(p[0]+4))(p,1);
 ++index;++component;
 }while(index<p[9]); }
 *(int *)(p[111]+16)=1;input[0]=(unsigned)next;input[1]=left;return 1;
}
