typedef struct {
 void *vtable;
 unsigned int pad[3];
 unsigned int a, b;
 unsigned int gap[26];
 unsigned int f80;
 unsigned int gap2[24];
 unsigned int flags;
} Object_82BC3F58;
extern Object_82BC3F58 *fn_82BC33B0(void *, int);
extern void fn_82BA0690(void *, Object_82BC3F58 *);
extern char lbl_820E46F8[];
extern unsigned int lbl_820E3B0C;
static __forceinline void set_flags(unsigned int *flags) { *flags |= 0x18; }
void *fn_82BC3F58(void *self, void *unused, char *owner) {
 Object_82BC3F58 *o = fn_82BC33B0(self, 0x86);
 o->vtable = lbl_820E46F8;
 o->a = 1;
 o->b = 2;
 o->f80 = lbl_820E3B0C;
 set_flags(&o->flags);
 o->a = 0;
 fn_82BA0690(*(void **)(owner + 0xab0), o);
 return self;
}
