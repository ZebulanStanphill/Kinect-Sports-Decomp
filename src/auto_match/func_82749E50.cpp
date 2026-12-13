// GFx System.capabilities object constructor (GASCapabilities-style): the base
// object constructor, two vtables, then one read-only member per capability.
//
// Each member is one full expression with real C++ temporaries (the name string,
// and for non-boolean members the value); the temporaries' order of creation is
// what gives the original's stack-slot order, which a C version with named
// locals cannot reproduce.
//
// fn_82681728 (create constant string) is declared noalias: the original's
// string-valued members keep the "en"/"External"/"color" node in a saved
// register across the later calls and share one stack slot, which needs the
// compiler to know the callee does not keep the address of its result.
//
// String literals that the split names by address:
//   lbl_82012F1C "hasAudio"            lbl_82012EF0 "hasIME"
//   lbl_82012EE8 "hasMP3"              lbl_82012EA0 "hasStreamingAudio"
//   lbl_821CDAE4 "color"               lbl_82012DC4 "screenResolutionX"
//   lbl_82012DB0 "screenResolutionY"   lbl_82012DA0 "serverString"

struct StringNode_82749E50 {
    int unk0;
    int unk4;
    int refCount;
};

struct StringContext_82749E50 {
    char *core;
};

extern "C" {
extern char lbl_82012FA8[];
extern char lbl_82012F50[];
extern char lbl_82012F1C[];
extern char lbl_82012EF0[];
extern char lbl_82012EE8[];
extern char lbl_82012EA0[];
extern char lbl_821CDAE4[];
extern char lbl_82012DC4[];
extern char lbl_82012DB0[];
extern char lbl_82012DA0[];

void fn_826C2E00(void **self);
void fn_826944C8(StringNode_82749E50 *node);
}

class String_82749E50 {
public:
    StringNode_82749E50 *node;

    ~String_82749E50()
    {
        StringNode_82749E50 *n = node;
        if (--n->refCount == 0) {
            fn_826944C8(n);
        }
    }
};

class Value_82749E50;

extern "C" {
__declspec(noalias) String_82749E50 fn_82681728(void *manager, const char *text);
String_82749E50 fn_82749D00(StringContext_82749E50 *psc);
String_82749E50 fn_82749D70(StringContext_82749E50 *psc);
String_82749E50 fn_82749DE0(StringContext_82749E50 *psc);
void fn_82696330(Value_82749E50 *value);
void fn_826C1FF8(void *object, StringContext_82749E50 *psc, const String_82749E50 &name,
                 const Value_82749E50 &value, const unsigned char &flags);
}

class Value_82749E50 {
public:
    unsigned char type;
    union {
        bool boolValue;
        StringNode_82749E50 *stringNode;
    } u;
    int intValue;
    int padC;

    Value_82749E50() : type(10) {}
    explicit Value_82749E50(bool b) : type(2) { u.boolValue = b; }
    explicit Value_82749E50(int n) : type(4) { intValue = n; }
    explicit Value_82749E50(const String_82749E50 &s) : type(5)
    {
        u.stringNode = s.node;
        u.stringNode->refCount++;
    }
    ~Value_82749E50() { fn_82696330(this); }
};

static __forceinline String_82749E50 createString(StringContext_82749E50 *psc, const char *text)
{
    return fn_82681728(psc->core + 0x254, text);
}

extern "C" void **fn_82749E50(void **self, StringContext_82749E50 *psc)
{
    fn_826C2E00(self);
    self[0] = lbl_82012FA8;
    self[4] = lbl_82012F50;

    const unsigned char flags = 6;
    Value_82749E50 falseValue(false);
    void *object = self + 4;

    fn_826C1FF8(object, psc, createString(psc, "avHardwareDisable"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "hasAccessibility"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, lbl_82012F1C), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "hasAudioEncoder"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "hasEmbeddedVideo"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, lbl_82012EF0), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, lbl_82012EE8), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "hasPrinting"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "hasScreenBroadcast"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "hasScreenPlayback"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, lbl_82012EA0), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "hasStreamingVideo"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "hasVideoEncoder"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "isDebugger"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "localFileReadDisable"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, "language"),
                 Value_82749E50(createString(psc, "en")), flags);
    fn_826C1FF8(object, psc, createString(psc, "manufacturer"),
                 Value_82749E50(fn_82749D00(psc)), flags);
    fn_826C1FF8(object, psc, createString(psc, "os"),
                 Value_82749E50(fn_82749D70(psc)), flags);
    fn_826C1FF8(object, psc, createString(psc, "pixelAspectRatio"), Value_82749E50(1), flags);
    fn_826C1FF8(object, psc, createString(psc, "playerType"),
                 Value_82749E50(createString(psc, "External")), flags);
    fn_826C1FF8(object, psc, createString(psc, "screenColor"),
                 Value_82749E50(createString(psc, lbl_821CDAE4)), flags);
    fn_826C1FF8(object, psc, createString(psc, "screenDPI"), Value_82749E50(0x48), flags);
    fn_826C1FF8(object, psc, createString(psc, "version"),
                 Value_82749E50(fn_82749DE0(psc)), flags);
    fn_826C1FF8(object, psc, createString(psc, "windowlessDisable"), falseValue, flags);
    fn_826C1FF8(object, psc, createString(psc, lbl_82012DC4), Value_82749E50(), flags);
    fn_826C1FF8(object, psc, createString(psc, lbl_82012DB0), Value_82749E50(), flags);
    fn_826C1FF8(object, psc, createString(psc, lbl_82012DA0), Value_82749E50(), flags);
    return self;
}
