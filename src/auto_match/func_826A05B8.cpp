struct NameNode_826A05B8 {
    const char *text;
    NameNode_826A05B8 *folded;
};

struct Name_826A05B8 {
    NameNode_826A05B8 *node;
};

struct Value_826A05B8 {
    unsigned char type;
};

struct Strings_826A05B8 {
    unsigned char padding[0x134];
    NameNode_826A05B8 *watchedProperty;
    unsigned char reserved[0x2a4 - 0x138];
    unsigned char extensions;
};

struct Context_826A05B8 {
    unsigned char padding[0x78];
    Strings_826A05B8 *strings;
    unsigned char version;
};

struct Properties_826A05B8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual bool SetMember(Context_826A05B8 *context, Name_826A05B8 *name, Value_826A05B8 *value,
                           unsigned int attributes); // 0x0c
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Update(Strings_826A05B8 **strings, void *value); // 0x34

    unsigned char padding[0x20];
    unsigned int flags; // +0x24
};

struct DelegateObject_826A05B8 {
    unsigned char padding[0x10];
    Properties_826A05B8 properties;
};

struct Movie_826A05B8;

struct MovieBase_826A05B8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void *GetRoot(); // 0x40
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual Context_826A05B8 *GetContext(); // 0x5c
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8C();
    virtual void Slot90();
    virtual void Slot94();
    virtual void Slot98();
    virtual void Slot9C();
    virtual void SlotA0();
    virtual void SlotA4();
    virtual void SlotA8();
    virtual void SlotAC();
    virtual void SlotB0();
    virtual void SlotB4();
    virtual void SlotB8();
    virtual void SlotBC();
    virtual void SlotC0();
    virtual void SlotC4();
    virtual void SlotC8();
    virtual void SlotCC();
    virtual void SlotD0();
    virtual void SlotD4();
    virtual void SlotD8();
    virtual void SlotDC();
    virtual void SlotE0();
    virtual DelegateObject_826A05B8 *GetDelegate(); // 0xe4
    virtual void SlotE8();
    virtual void SlotEC();
    virtual void SlotF0();
    virtual void SlotF4();
    virtual void SlotF8();
    virtual bool SetBuiltin(int builtin, Value_826A05B8 *value, unsigned int attributes); // 0xfc
    virtual void Slot100();
    virtual void Slot104();
    virtual void Slot108();
    virtual void Refresh(); // 0x10c

    unsigned char padding04[0x1c];
    Movie_826A05B8 *parent; // +0x20
    unsigned char padding24[0x42];
    unsigned char mode; // +0x66
    unsigned char padding67;
};

struct Movie_826A05B8 : MovieBase_826A05B8, Properties_826A05B8 {
    bool SetMember(Context_826A05B8 *context, Name_826A05B8 *name, Value_826A05B8 *value,
                   unsigned int attributes);

    void SetFlag4(bool on)
    {
        flags = on ? flags | 4 : flags & ~4u;
    }

    bool GetFlag4() const
    {
        return (flags >> 2) & 1;
    }

    void SetMode2(bool on)
    {
        if (on) {
            mode |= 2;
        } else {
            mode &= ~2;
        }
    }
};

extern "C" bool fn_8269AEB8(Name_826A05B8 *name, unsigned int mode);
extern "C" int fn_8269FD90(Movie_826A05B8 *movie, Name_826A05B8 *name);
extern "C" unsigned char fn_82695608(Value_826A05B8 *value, Context_826A05B8 *context);
extern "C" void fn_82701D38(void *root, Movie_826A05B8 *movie);
extern "C" void fn_82703F00(void *root, Movie_826A05B8 *movie);
extern "C" void fn_8269B718(Movie_826A05B8 *movie, void *root);
extern "C" void fn_82694D70(NameNode_826A05B8 *name);
extern "C" void *fn_82696958(Value_826A05B8 *value, unsigned int mode);

bool Movie_826A05B8::SetMember(Context_826A05B8 *context, Name_826A05B8 *name, Value_826A05B8 *value,
                               unsigned int attributes)
{
    if (fn_8269AEB8(name, 0)) {
        int builtin = fn_8269FD90(this, name);
        if (SetBuiltin(builtin, value, 0)) {
            return true;
        }
        if (builtin != 0x57) {
            if (builtin == 0x58 && GetContext()->strings->extensions == 1) {
                unsigned char enabled = fn_82695608(value, GetContext());
                if (enabled != GetFlag4()) {
                    SetFlag4(enabled != 0);
                    fn_8269B718(this, GetRoot());
                    if (parent != 0 && !parent->GetFlag4()) {
                        Refresh();
                    }
                }
            }
        } else if (GetContext()->strings->extensions == 1) {
            SetMode2(fn_82695608(value, GetContext()) != 0);
            if (mode & 2) {
                fn_82701D38(GetRoot(), this);
            } else {
                fn_82703F00(GetRoot(), this);
            }
        }
    }

    if (context->version > 6) {
        if (name->node != context->strings->watchedProperty) {
            goto use_delegate;
        }
    } else {
        if (name->node->folded == 0) {
            fn_82694D70(name->node);
        }
        if (context->strings->watchedProperty->folded != name->node->folded) {
            goto use_delegate;
        }
    }
    if (value->type != 10) {
        Update(&context->strings, fn_82696958(value, 0));
    }
use_delegate:
    DelegateObject_826A05B8 *delegate = GetDelegate();
    if (delegate != 0) {
        return delegate->properties.SetMember(context, name, value, attributes);
    }
    return false;
}
