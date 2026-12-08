struct Value_82729EA0;

extern "C" void fn_82696330(Value_82729EA0 *value);

struct Value_82729EA0 {
    unsigned char type;
    char pad01[15];

    Value_82729EA0(int t)
    {
        type = t;
    }

    ~Value_82729EA0()
    {
        fn_82696330(this);
    }
};

struct Flags_82729EA0 {
    unsigned char bits;

    Flags_82729EA0(int b)
    {
        bits = b;
    }
};

struct Format_82729EA0 {
    char pad00[0x54];

    Format_82729EA0();
};

struct Object_82729EA0 {
    virtual void Release();
    char pad04[0xc];
};

struct Members_82729EA0 {
    virtual void SetMember();
    char pad14[0x24];
};

struct Flags_82729EA0;

struct ProtoBase_82729EA0 {
    virtual void Init();
    void InitMembers(void *self, void *env, void *table, const Flags_82729EA0 &flags);
    char pad3c[0x4];
};

struct TextFieldBase_82729EA0 : Object_82729EA0, Members_82729EA0, ProtoBase_82729EA0 {
    TextFieldBase_82729EA0(void *env);
};

extern "C" {
extern char lbl_82010840[];
extern char lbl_83156588[];
void fn_826A1CC8(Members_82729EA0 *obj, void *env, const char *name, const Value_82729EA0 &value,
                 const Flags_82729EA0 &flags);
void fn_8271FB80(void *env, Members_82729EA0 *obj);
void fn_82726250(void *self, const Format_82729EA0 &format);
}

struct TextFieldProto_82729EA0 : TextFieldBase_82729EA0 {
    TextFieldProto_82729EA0(void *env);
    virtual void Release();
    virtual void SetMember();
    virtual void Init();
};

TextFieldProto_82729EA0::TextFieldProto_82729EA0(void *env) : TextFieldBase_82729EA0(env)
{
    Members_82729EA0 *members = this;

    fn_8271FB80(env, members);
    InitMembers(this, env, lbl_83156588, Flags_82729EA0(1));
    fn_826A1CC8(members, env, "scroll", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "hscroll", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "maxscroll", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "maxhscroll", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "background", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "backgroundColor", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "border", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "borderColor", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "bottomScroll", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "mouseWheelEnabled", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "antiAliasType", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "autoSize", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "condenseWhite", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "embedFonts", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "html", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "htmlText", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "length", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "maxChars", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "multiline", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "password", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "restrict", Value_82729EA0(1), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "selectable", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "styleSheet", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "tabIndex", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "text", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "textColor", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "textHeight", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "textWidth", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "type", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "variable", Value_82729EA0(10), Flags_82729EA0(2));
    fn_826A1CC8(members, env, "wordWrap", Value_82729EA0(10), Flags_82729EA0(2));
    InitMembers(this, env, lbl_82010840, Flags_82729EA0(1));
    fn_82726250(this, Format_82729EA0());
}
