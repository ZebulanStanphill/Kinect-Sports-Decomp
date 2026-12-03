// Common base of the member widgets; its destructor is out of line.
class Widget_822450F8
{
  public:
    virtual ~Widget_822450F8();
    char pad[0x50];
};

class WidgetA_822450F8 : public Widget_822450F8 // vtable 0x82197080, 0x54 bytes
{
  public:
    virtual __forceinline ~WidgetA_822450F8()
    {
    }
};

class WidgetB_822450F8 : public Widget_822450F8 // vtable 0x82197080 (folded)
{
  public:
    virtual __forceinline ~WidgetB_822450F8()
    {
    }
};

class WidgetC_822450F8 : public Widget_822450F8 // vtable 0x821983E8
{
  public:
    virtual __forceinline ~WidgetC_822450F8()
    {
    }
};

class WidgetD_822450F8 : public Widget_822450F8 // vtable 0x82196CE0
{
  public:
    virtual __forceinline ~WidgetD_822450F8()
    {
    }
};

class WidgetE_822450F8 : public Widget_822450F8 // vtable 0x82197100 (folded)
{
  public:
    virtual __forceinline ~WidgetE_822450F8()
    {
    }
};

class WidgetF_822450F8 : public Widget_822450F8 // vtable 0x821980D0
{
  public:
    virtual __forceinline ~WidgetF_822450F8()
    {
    }
};

class Slot_822450F8 : public Widget_822450F8 // vtable 0x82197100
{
  public:
    virtual __forceinline ~Slot_822450F8()
    {
    }
};

// Matched base screen class (destructor fn_8223B998), 0x2e8 bytes.
class Role_822450F8
{
  public:
    virtual ~Role_822450F8();
    char pad[0x2e4];
};

class Screen_822450F8 : public Role_822450F8 // vtable 0x82196A24
{
  public:
    virtual __forceinline ~Screen_822450F8()
    {
    }
};

class Page_822450F8 : public Screen_822450F8 // vtable 0x82197700
{
  public:
    virtual __forceinline ~Page_822450F8()
    {
    }

    WidgetE_822450F8 m2e8;
    WidgetF_822450F8 m33c;
    Slot_822450F8 m390[8];
    WidgetE_822450F8 m630;
    WidgetD_822450F8 m684;
    WidgetC_822450F8 m6d8;
    WidgetB_822450F8 m72c;
    WidgetF_822450F8 m780;
    Slot_822450F8 m7d4[8];
    WidgetA_822450F8 ma74;
    WidgetB_822450F8 mac8;
    WidgetA_822450F8 mb1c;
};

extern "C" void fn_822450F8(Page_822450F8 *p)
{
    p->Page_822450F8::~Page_822450F8();
}
