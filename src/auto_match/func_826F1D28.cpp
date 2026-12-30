struct GStringDataPtr_826F1D28 {
    const char *pStr;
    unsigned int Size;

    GStringDataPtr_826F1D28(const char *p, unsigned int sz) : pStr(p), Size(sz)
    {
    }

    GStringDataPtr_826F1D28(const GStringDataPtr_826F1D28 &o) : pStr(o.pStr), Size(o.Size)
    {
    }

    bool IsEmpty() const
    {
        return Size == 0;
    }

    unsigned int FindChar(char c) const
    {
        unsigned int i = 0;
        while (i < Size) {
            char ch = pStr[i];
            if (ch == '\0' || ch == c)
                break;
            ++i;
        }
        return i;
    }

    GStringDataPtr_826F1D28 GetNextToken(char sep) const
    {
        return GStringDataPtr_826F1D28(pStr, FindChar(sep));
    }

    GStringDataPtr_826F1D28 GetTrimLeft(unsigned int n) const
    {
        unsigned int adv = n;
        if (Size < adv)
            adv = Size;
        return GStringDataPtr_826F1D28(pStr + adv, Size - adv);
    }

    void TrimLeft(unsigned int n)
    {
        unsigned int adv = n;
        if (Size < adv)
            adv = Size;
        pStr += adv;
        Size -= adv;
    }

    void Clear()
    {
        pStr = pStr + Size;
        Size = 0;
    }
};

extern "C" {
int isdigit(int);
int strncmp(const char *, const char *, unsigned int);
void *fn_8268D210(void *, unsigned int);
unsigned int fn_826F0360(void *, int, char);
void fn_826F0610(void *, void *, void *, int);
void fn_826F16C0(void *, GStringDataPtr_826F1D28);
extern unsigned int lbl_8200DA90[];
}

struct GNumData_826F1D28 {
    unsigned char pad0[5];

    struct {
        char sepChar : 7;
        unsigned char hasSep : 1;
    };

    struct {
        unsigned char upperCase : 1;
        unsigned char rest6 : 7;
    };

    unsigned char pad7[5];

    void SetUpperCase(bool v)
    {
        upperCase = v ? 1 : 0;
    }

    void SetSeparatorChar(char c)
    {
        sepChar = c;
    }
};

struct Factory_826F1D28 {
    virtual void v0() = 0;
    virtual void *MakeFormatter(void *) = 0;
};

struct MsgFormat_826F1D28 {
    unsigned char pad0[0x14];
    Factory_826F1D28 *pFactory;
    unsigned char pad18[0xf4 - 0x18];
    unsigned char pool[4];
};

struct Formatter_826F1D28 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void Parse(const GStringDataPtr_826F1D28 &) = 0;
};

struct SwitchFormatter_826F1D28 {
    void *vtable;
    MsgFormat_826F1D28 *pMsgFormat;
    unsigned char flag;
    unsigned char pad9[3];
    unsigned int val;
    GStringDataPtr_826F1D28 s1;
    GStringDataPtr_826F1D28 s2;
    unsigned int f20;

    SwitchFormatter_826F1D28(MsgFormat_826F1D28 *mf, unsigned int v)
        : vtable(lbl_8200DA90), pMsgFormat(mf), flag(0), val(v), s1(0, 0), s2(0, 0), f20(0)
    {
    }
};

inline void *operator new(unsigned int, void *p)
{
    return p;
}

struct GLongFormatter_826F1D28 {
    void *vtable;
    MsgFormat_826F1D28 *pMsgFormat;
    unsigned int f08;
    unsigned int f0c;
    GNumData_826F1D28 numData;
    unsigned int base : 5;
    unsigned int rest : 27;
    unsigned int f20;
    unsigned int f24;
    unsigned __int64 value;
};

struct MakeInfoVal2_826F1D28 {
    unsigned int val;
    unsigned char f4;
    unsigned int f8;
};

struct MakeInfo_826F1D28 {
    MsgFormat_826F1D28 *pMsgFormat;
    GStringDataPtr_826F1D28 *pStr;
    MakeInfoVal2_826F1D28 *pVal;

    MakeInfo_826F1D28(MsgFormat_826F1D28 *mf, GStringDataPtr_826F1D28 &s, MakeInfoVal2_826F1D28 &v)
        : pMsgFormat(mf), pStr(&s), pVal(&v)
    {
    }
};

extern "C" void fn_826F1D28(GLongFormatter_826F1D28 *self, const GStringDataPtr_826F1D28 &str)
{
    GStringDataPtr_826F1D28 s(str);
    Formatter_826F1D28 *sub = 0;
    unsigned int adv = 0;

    if (!s.IsEmpty()) {
        do {
            GStringDataPtr_826F1D28 tok = s.GetNextToken(':');
            if (tok.pStr == 0 || tok.Size == 0)
                return;

            adv = tok.Size + 1;
            s.TrimLeft(adv);

            if (isdigit(*tok.pStr)) {
                fn_826F16C0(&self->numData, tok);
                continue;
            }
            switch (*tok.pStr) {
            case ' ':
            case '#':
            case '+':
            case '-':
            case '.':
                fn_826F16C0(&self->numData, tok);
                break;
            case 'x':
                self->numData.SetUpperCase(false);
            case 'X':
                self->base = 16;
                fn_826F16C0(&self->numData, s.GetNextToken(':'));
                break;
            case 'o':
                self->base = 8;
                fn_826F16C0(&self->numData, s.GetNextToken(':'));
                break;
            case 'b':
                if (strncmp(tok.pStr, "base", 4) == 0) {
                    self->base = fn_826F0360(&s, 10, ':');
                }
                break;
            case 's':
                if (tok.pStr[1] == 'w') {
                    void *mem = fn_8268D210(&self->pMsgFormat->pool, sizeof(SwitchFormatter_826F1D28));
                    sub = (Formatter_826F1D28 *)(mem ? new (mem) SwitchFormatter_826F1D28(
                                                           self->pMsgFormat, (unsigned int)self->value)
                                                     : 0);
                    s.Clear();
                    goto done;
                }
                if (strncmp(tok.pStr, "sep", 3) == 0) {
                    unsigned int len = s.FindChar(':');
                    if (len != 0) {
                        self->numData.SetSeparatorChar(*s.pStr);
                    }
                    s.TrimLeft(len);
                }
                break;
            default: {
                MsgFormat_826F1D28 *mf = self->pMsgFormat;
                if ((int)mf->pFactory != 0) {
                    MakeInfoVal2_826F1D28 val;
                    val.val = (unsigned int)self->value;
                    val.f4 = 0;
                    val.f8 = 0;
                    sub = (Formatter_826F1D28 *)mf->pFactory->MakeFormatter(&MakeInfo_826F1D28(mf, s, val));
                }
                break;
            }
            }
        } while (!s.IsEmpty());
    }

done:
    if (sub != 0) {
        GStringDataPtr_826F1D28 tail = str.GetTrimLeft(adv);
        if (!tail.IsEmpty()) {
            sub->Parse(tail);
        }
        fn_826F0610(self->pMsgFormat, self, sub, 1);
    }
}
