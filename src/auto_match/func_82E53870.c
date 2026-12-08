typedef struct { unsigned pad[6]; void *child; } Item_82E53870;
typedef struct { unsigned pad[0x42]; unsigned count; } Owner_82E53870;
extern int fn_82E531C8(void *,unsigned,Item_82E53870 **);
extern void fn_82E4FE40(void *);
extern void fn_82E569B0(void *,unsigned);
static __forceinline Item_82E53870 *get(void *a,unsigned i) { Item_82E53870 *p; return fn_82E531C8(a,i,&p) ? p : 0; }
int fn_82E53870(Owner_82E53870 *o) {
 unsigned i;
 for(i=0;i<o->count;i++) {
  Item_82E53870 *p=get((char *)o+0xa0,i);
  if(p) { if(p->child) fn_82E4FE40(p->child); p->child=0; fn_82E4FE40(p); }
 }
 fn_82E569B0((char *)o+0xa0,0); o->count=0; return 0;
}