typedef struct Reader_82766718 { signed char **base;unsigned pos,pad[2];int a,b;unsigned active,attr,end;unsigned char flag; } Reader_82766718;
extern int fn_82766690(Reader_82766718 *,unsigned,unsigned *);
static __forceinline int Decode_82766718(int *out,const signed char *p) {
 int b=p[0];
 if((b&1)==0) {*out=b>>1;return 1;}
 *out=((int)p[1]<<7)|((b>>1)&127);return 2;
}
void fn_82766718(Reader_82766718 *self) {
 if(self->active!=0) {
  int n=Decode_82766718(&self->a,*self->base+self->pos);
  int amount;
  self->pos+=n;
  { __int64 n2=Decode_82766718(&self->b,*self->base+self->pos);
  self->pos+=(int)n2; }
  amount=fn_82766690(self,self->pos,&self->attr);
  self->flag=1;
  self->pos=amount+self->pos;
  self->end=self->pos;
  if(self->attr&1) {
   self->end=self->attr>>1;
   amount=fn_82766690(self,self->end,&self->attr);
   self->flag=0;
   self->end=amount+self->end;
  }
  self->attr>>=1;
 }
}
