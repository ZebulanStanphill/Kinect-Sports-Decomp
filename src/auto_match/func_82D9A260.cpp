struct Owner_82D9A260;

class Item_82D9A260
{
  public:
    virtual void Slot0();
    virtual void Slot4();
    virtual void Detach(Owner_82D9A260 *owner);
};

struct Owner_82D9A260 {
    char pad[0x98];
    Item_82D9A260 **items;
    int count;
};

extern "C" void fn_82D9A1E0(Owner_82D9A260 *o);

extern "C" void fn_82D9A260(Owner_82D9A260 *o)
{
    for (int i = o->count - 1; i >= 0; i--) {
        if (o->items[i]) {
            Item_82D9A260 *item = o->items[i];
            item->Detach(o);
        }
    }
    fn_82D9A1E0(o);
}
