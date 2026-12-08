typedef struct Pair_8279B270 { int value; unsigned *ref; } Pair_8279B270;
typedef struct Obj_8279B270 { int a,b; Pair_8279B270 pair; } Obj_8279B270;
extern void fn_826C6368(unsigned *);
extern void fn_8267BE38(unsigned *);
static __forceinline void Reset_8279B270(Pair_8279B270 *pair,unsigned *newref) {
 unsigned *old;
 if (newref) ++*newref;
 old=pair->ref;
 if (old && --*old==0) { fn_826C6368(old); fn_8267BE38(old); }
 pair->ref=newref;
}
void fn_8279B270(Obj_8279B270 *self) {
 self->pair.value=0; self->b=0;
 Reset_8279B270(&self->pair,0);
}
