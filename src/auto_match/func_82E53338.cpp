class IPropertyStore_82E53338
{
  public:
    virtual void Dummy0();
};

class IObject_82E53338
{
  public:
    virtual int QueryInterface(const void *iid, void **out);
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Destroy(int flags);
    char pad04[0x4c];
};

class Object_82E53338 : public IObject_82E53338, public IPropertyStore_82E53338
{
  public:
    char pad54[0x8];
    unsigned short kind;
};

class OwnerBase_82E53338
{
  public:
    virtual void Dummy0();
    char pad04[0x4c];
};

class Owner_82E53338 : public OwnerBase_82E53338, public IPropertyStore_82E53338
{
  public:
    char pad54[0x8];
    unsigned short kind;
    short pad5e;
    int context;
    char lock[1];
};

extern "C" {
void fn_82E50CB8(void *lock);
void fn_82E50F10(void *lock);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
Object_82E53338 *fn_82E53288(void *mem, int context, int *hr);
int fn_82EE21F8(const void *fmtid, IPropertyStore_82E53338 *dst, IPropertyStore_82E53338 *src);
int fn_82E52208(Owner_82E53338 *self, Object_82E53338 *obj);
int fn_82E520C8(Object_82E53338 *obj);
int fn_82E518B8(Owner_82E53338 *self, Object_82E53338 *obj);
extern char lbl_8202E618[];
extern char lbl_8215466C[];
}

extern "C" int fn_82E53338(Owner_82E53338 *self, void **out)
{
    int hr = 0;
    void *mem;
    Object_82E53338 *obj;

    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    fn_82E50CB8(self->lock);
    mem = fn_82E50BE8(0x10c, 0, 0, 0, 0);
    if (mem != 0) {
        obj = fn_82E53288(mem, self->context, &hr);
    } else {
        obj = 0;
    }
    if (obj == 0) {
        hr = 0x8007000e;
    } else {
        if (hr >= 0) {
            obj->kind = self->kind;
            hr = fn_82EE21F8(lbl_8202E618, obj, self);
            if (hr >= 0 && (hr = fn_82E52208(self, obj)) >= 0 && (hr = fn_82E520C8(obj)) >= 0 &&
                (hr = fn_82E518B8(self, obj)) >= 0 && (hr = obj->QueryInterface(lbl_8215466C, out)) >= 0) {
                goto done;
            }
        }
        obj->Destroy(1);
    }
done:
    fn_82E50F10(self->lock);
    return hr;
}
