typedef struct Object_82BC4078 {
 void *vtable;
 unsigned int pad[3];
 unsigned int a, b;
 unsigned int gap1[36];
 unsigned int c;
 unsigned int gap2[14];
 unsigned int flags;
} Object_82BC4078;
extern Object_82BC4078 *fn_82BC33B0(void *);
extern void fn_82BA0690(void *, Object_82BC4078 *);
extern char lbl_820E47D8[];
static __forceinline void set_flags(unsigned int *flags) { *flags |= 0x18; }
void *fn_82BC4078(void *self, void *unused, char *owner) {
 Object_82BC4078 *o = fn_82BC33B0(self);
 o->b = 2;
 o->vtable = lbl_820E47D8;
 o->a = 1;
 o->c = 0;
 set_flags(&o->flags);
 fn_82BA0690(*(void **)(owner + 0xab0), o);
 return self;
}
