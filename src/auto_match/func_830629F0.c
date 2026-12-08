typedef struct Owner_830629F0 {int pad;unsigned *map;unsigned count;} O;
typedef struct Iterator_830629F0 {O **proxy;int pad;unsigned index;} I;
extern I *fn_83062940(void *,void *,int);
static __forceinline unsigned deref(I *it){O *o=0;unsigned n,rem,idx;unsigned *map;if(it->proxy)o=*it->proxy;idx=it->index>>2;rem=it->index&3;n=o->count;if(n<=idx)idx-=n;map=o->map;return *(unsigned *)((unsigned)map+idx*4)+rem*4;}
unsigned fn_830629F0(unsigned *s){struct {unsigned a,b,c;} pos;char tmp[16];I *it;pos.a=s[0];pos.c=s[4]+s[3];pos.b=0;it=fn_83062940(tmp,&pos,1);return deref(it);}
