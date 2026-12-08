// Update allocation statistics for the owning scope and its per-key entry.
// The lookup uses the low word of the identity in the big-endian argument
// slot. The identity carrier and instruction scheduling remain unmatched.

struct System_8287DA08 {
 virtual void vf00(); virtual void vf04(); virtual void vf08();
 virtual unsigned __int64 vf0C();
};
struct Stats_8287DA08 {
 char pad0[0x44]; int allocations; char pad1[0x18]; int count;
 char pad2[0x4c]; unsigned __int64 time; char pad3[0x10]; int bytes;
 char pad4[0x24]; int entries;
};
struct Node_8287DA08 { char pad[0x18]; Stats_8287DA08 value; };
extern "C" {
unsigned char fn_828821A0(unsigned int);
unsigned char fn_82882218(unsigned int);
void fn_8287D6D8(Node_8287DA08 **,void *,const unsigned int *);
System_8287DA08 *fn_825089A0();
extern int lbl_83211894;
void fn_8287DA08(Stats_8287DA08 *self,unsigned __int64 key,int size,unsigned char allocated) {
 unsigned int saved=(unsigned int)key;
 if (!fn_828821A0(key) && !fn_82882218(saved)) {
  Node_8287DA08 *node;
  fn_8287D6D8(&node,&self->entries,(const unsigned int *)&key+1);
  Stats_8287DA08 *entry=&node->value;
  ++entry->count; ++self->count;
  if (allocated) {
   ++entry->allocations;
   int global=lbl_83211894;
   ++self->allocations;
   lbl_83211894=global+1;
  }
  entry->bytes=entry->bytes+size+0x2c;
  self->bytes=self->bytes+size+0x2c;
  unsigned __int64 time=fn_825089A0()->vf0C();
  entry->time=time; self->time=time;
 }
}
}
