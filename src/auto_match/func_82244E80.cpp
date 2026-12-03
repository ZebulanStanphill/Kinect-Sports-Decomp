// Common base of the member widgets; its destructor is out of line.
class Widget_82244E80
{
  public:
    virtual ~Widget_82244E80();
    char pad[0x54];
};

class WidgetA_82244E80 : public Widget_82244E80 // vtable 0x821970C0, 0x58 bytes
{
  public:
    virtual __forceinline ~WidgetA_82244E80()
    {
    }
};

class WidgetB_82244E80 : public Widget_82244E80 // vtable 0x821970D0, 0x60 bytes
{
  public:
    virtual __forceinline ~WidgetB_82244E80()
    {
    }

    char padB[0x8];
};

class WidgetC_82244E80 : public Widget_82244E80 // vtable 0x821972BC
{
  public:
    virtual __forceinline ~WidgetC_82244E80()
    {
    }
};

class WidgetD_82244E80 : public Widget_82244E80 // vtable 0x821972AC
{
  public:
    virtual __forceinline ~WidgetD_82244E80()
    {
    }
};

class WidgetE_82244E80 : public Widget_82244E80 // vtable 0x821970F0
{
  public:
    virtual __forceinline ~WidgetE_82244E80()
    {
    }
};

class WidgetF_82244E80 : public Widget_82244E80 // vtable 0x82197718
{
  public:
    virtual __forceinline ~WidgetF_82244E80()
    {
    }
};

class Slot_82244E80 : public Widget_82244E80 // vtable 0x82197534, 0x68 bytes
{
  public:
    virtual __forceinline ~Slot_82244E80()
    {
    }

    char padSlot[0x10];
};

// Matched base screen class (destructor fn_8223BC88), 0x2fc bytes.
class Role_82244E80
{
  public:
    virtual ~Role_82244E80();
    char pad[0x2f8];
};

class Screen_82244E80 : public Role_82244E80 // vtable 0x82196A34
{
  public:
    virtual __forceinline ~Screen_82244E80()
    {
    }
};

class Page_82244E80 : public Screen_82244E80 // vtable 0x82197710
{
  public:
    virtual __forceinline ~Page_82244E80()
    {
    }

    WidgetE_82244E80 m2fc;
    WidgetF_82244E80 m354;
    Slot_82244E80 m3ac[8];
    WidgetE_82244E80 m6ec;
    WidgetD_82244E80 m744;
    WidgetC_82244E80 m79c;
    WidgetB_82244E80 m7f4;
    WidgetF_82244E80 m854;
    Slot_82244E80 m8ac[8];
    WidgetA_82244E80 mbec;
    WidgetB_82244E80 mc44;
    WidgetA_82244E80 mca4;
};

extern "C" void fn_82244E80(Page_82244E80 *p)
{
    p->Page_82244E80::~Page_82244E80();
}
