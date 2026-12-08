typedef struct { void (**vt)(void *); } Item_82280C50;
typedef struct {int first; Item_82280C50 *item;} Slot_82280C50;
typedef struct {char pad[0x44]; int kind; int extra; Slot_82280C50 a,b;} State_82280C50;
static __forceinline Slot_82280C50 *slot(State_82280C50 *self) {
  if (self->kind == 1 || self->kind == 0) return &self->a;
  return &self->b;
}
void fn_82280C50(State_82280C50 *self) {
 if (self->kind == 1 || self->kind == 3) {
  if (slot(self)->item != 0) {
   Item_82280C50 *item = slot(self)->item;
   item->vt[1](item);
  }
 }
}
