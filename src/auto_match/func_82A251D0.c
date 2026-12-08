extern void *fn_8265C940(unsigned,unsigned);extern void fn_8265C990(void *,unsigned);
extern void fn_82A1CFC8(void);extern void fn_82A1FB60(unsigned);
extern unsigned fn_82A21078(unsigned *,void *);extern unsigned fn_82A23028(unsigned,unsigned);extern unsigned fn_82A21508(unsigned,void *,void *);
extern void fn_82A24520(void);extern unsigned lbl_8315D2EC;extern unsigned char lbl_83219B90[];
extern void RtlInitAnsiString(void *,const char *);extern int NtQueryFullAttributesFile(void *,void *);
typedef struct { unsigned root; void *name; unsigned flags; } OA_82A251D0;
typedef struct { unsigned handle; unsigned pad; char name[8]; OA_82A251D0 oa; unsigned pad2; char attrs[56]; } Locals_82A251D0;
unsigned fn_82A251D0(unsigned **out,int *missing) {
 unsigned *p=fn_8265C940(8,lbl_8315D2EC);unsigned status;unsigned opened;
 Locals_82A251D0 L;
 if(!p)status=0x80640008;
 else {
  *p=0xffffffff;*out=p;RtlInitAnsiString(L.name,"cache:\\$cache$");L.oa.root=-3;L.oa.flags=0x40;L.oa.name=L.name;
  if(NtQueryFullAttributesFile(&L.oa,L.attrs)>=0) {
   unsigned global=*(unsigned *)(lbl_83219B90+0x98);unsigned st=0;L.handle=0;
   { unsigned r=fn_82A21078(&L.handle,p); opened=L.handle; if(r!=0 || fn_82A23028(opened,global)!=0 || fn_82A21508(opened,fn_82A24520,p)!=0)st=0xc0000098; }
   if(opened)fn_82A1FB60(opened);
   status=st;
   if((st&0xc0000000)!=0xc0000000 && !*missing) {p[1]=1;goto done;}
  }
  status=0;*missing=1;
 }
 done:if((status&0xc0000000)==0xc0000000 && p) {fn_82A1CFC8();fn_8265C990(p,lbl_8315D2EC);}return status;
}
