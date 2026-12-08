typedef struct Buffer_82A4F6C8 { char pad[0x24]; unsigned short a,b,stride; char pad2[0xa]; unsigned int bytes; } Buffer_82A4F6C8;
extern int fn_82A68BE8(unsigned short a,unsigned short b,unsigned int count,int zero);
int fn_82A4F6C8(Buffer_82A4F6C8 *self,unsigned int count)
{
 unsigned int used=self->bytes/self->stride;
 if(count>used) { count-=used; return fn_82A68BE8(self->b,self->a,count,0); }
 return 0;
}
