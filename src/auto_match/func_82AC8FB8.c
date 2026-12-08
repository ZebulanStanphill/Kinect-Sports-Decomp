typedef unsigned int uint;
typedef unsigned char bool;
typedef struct Item { uint flags; struct Item *next,*child,*owner; uint valid; } Item;
typedef struct Root { Item *head,*children; uint flags; } Root;
typedef struct Context { char pad[0x2c]; int handle; int pad30; void *sink; } Context;
extern bool fn_82AC8B10(Context *,Root *);
extern void fn_82AA66A8(int,int);
extern void fn_82AC8CE8(Context *,Root *);
extern bool fn_82ABE190(Item *);
extern void *fn_82AC8750(Item *);
extern void fn_82AC8F30(void *,void *);
extern void fn_82AC8ED0(void *,void *);
void fn_82AC8FB8(Context *c,Root *r) {
 Item *p;
 if (!fn_82AC8B10(c,r)) fn_82AA66A8(c->handle,0x12c0);
 fn_82AC8CE8(c,r);
 if (c->sink) {
  if ((r->flags&0x3f80)!=0x3c00) {
   for(p=r->children;p;p=p->child) {
    if (p->valid && fn_82ABE190(p)) fn_82AC8F30(c->sink,fn_82AC8750(p));
   }
  }
  for(p=r->head;p;p=p->next) {
   if (fn_82ABE190(p) && (((Root *)p->owner)->flags&0x3f80)!=0x3c00) fn_82AC8ED0(c->sink,fn_82AC8750(p));
  }
 }
}
