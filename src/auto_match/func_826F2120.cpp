struct GStringDataPtr_826F2120 {
    const char *pStr;
    unsigned int Size;

    GStringDataPtr_826F2120(const char *p, unsigned int sz) : pStr(p), Size(sz)
    {
    }

    GStringDataPtr_826F2120(const GStringDataPtr_826F2120 &o) : pStr(o.pStr), Size(o.Size)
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

    GStringDataPtr_826F2120 GetNextToken(char sep) const
    {
        return GStringDataPtr_826F2120(pStr, FindChar(sep));
    }

    GStringDataPtr_826F2120 GetTrimLeft(unsigned int n) const
    {
        unsigned int adv = n;
        if (Size < adv)
            adv = Size;
        return GStringDataPtr_826F2120(pStr + adv, Size - adv);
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
void fn_826F0610(void *, void *, void *, int);
void fn_826F16C0(void *, GStringDataPtr_826F2120);
extern unsigned int lbl_8200DA90[];
}

struct GNumData_826F2120 {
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

struct Factory_826F2120 {
    virtual void v0() = 0;
    virtual void *MakeFormatter(void *) = 0;
};

struct MsgFormat_826F2120 {
    unsigned char pad0[0x14];
    Factory_826F2120 *pFactory;
    unsigned char pad18[0xf4 - 0x18];
    unsigned char pool[4];
};

struct Formatter_826F2120 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void Parse(const GStringDataPtr_826F2120 &) = 0;
};

struct SwitchFormatter_826F2120 {
    void *vtable;
    MsgFormat_826F2120 *pMsgFormat;
    unsigned char flag;
    unsigned char pad9[3];
    unsigned int val;
    GStringDataPtr_826F2120 s1;
    GStringDataPtr_826F2120 s2;
    unsigned int f20;

    SwitchFormatter_826F2120(MsgFormat_826F2120 *mf, unsigned int v)
        : vtable(lbl_8200DA90), pMsgFormat(mf), flag(0), val(v), s1(0, 0), s2(0, 0), f20(0)
    {
    }
};

inline void *operator new(unsigned int, void *p)
{
    return p;
}

struct GDoubleFormatter_826F2120 {
    void *vtable;
    MsgFormat_826F2120 *pMsgFormat;
    unsigned int f08;
    unsigned int f0c;
    GNumData_826F2120 numData;
    unsigned int mode;
    double value;

    int Rounded() const
    {
        return value > 0.0 ? (int)(value + 0.5) : (int)(value - 0.5);
    }
};

struct MakeInfoVal2_826F2120 {
    unsigned int val;
    unsigned char f4;
    unsigned int f8;
};

struct MakeInfo_826F2120 {
    MsgFormat_826F2120 *pMsgFormat;
    GStringDataPtr_826F2120 *pStr;
    MakeInfoVal2_826F2120 *pVal;

    MakeInfo_826F2120(MsgFormat_826F2120 *mf, GStringDataPtr_826F2120 &s, MakeInfoVal2_826F2120 &v)
        : pMsgFormat(mf), pStr(&s), pVal(&v)
    {
    }
};

extern "C" void fn_826F2120(GDoubleFormatter_826F2120 *self, const GStringDataPtr_826F2120 &str)
{
    GStringDataPtr_826F2120 s(str);
    Formatter_826F2120 *sub = 0;
    unsigned int adv = 0;

    if (!s.IsEmpty()) {
        do {
            GStringDataPtr_826F2120 tok = s.GetNextToken(':');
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
            case 'g':
                self->numData.SetUpperCase(false);
            case 'G':
                self->mode = 2;
                fn_826F16C0(&self->numData, s.GetNextToken(':'));
                break;
            case 'f':
                self->mode = 0;
                fn_826F16C0(&self->numData, s.GetNextToken(':'));
                break;
            case 'e':
                self->numData.SetUpperCase(false);
            case 'E':
                self->mode = 1;
                fn_826F16C0(&self->numData, s.GetNextToken(':'));
                break;
            case 's':
                if (tok.pStr[1] == 'w') {
                    void *mem = fn_8268D210(&self->pMsgFormat->pool, sizeof(SwitchFormatter_826F2120));
                    sub = (Formatter_826F2120 *)(mem ? new (mem) SwitchFormatter_826F2120(self->pMsgFormat,
                                                                                          self->Rounded())
                                                     : 0);
                    s.Clear();
                    goto done;
                }
                if (strncmp(tok.pStr, "sep", 3) == 0) {
                    unsigned int len = s.FindChar(':');
                    if (len != 0) {
                        self->numData.SetSeparatorChar(*s.pStr);
                    }
                }
                break;
            default: {
                MsgFormat_826F2120 *mf = self->pMsgFormat;
                if ((int)mf->pFactory != 0) {
                    MakeInfoVal2_826F2120 val;
                    {
                        unsigned int *pVal = &val.val;
                        *pVal = self->Rounded();
                    }
                    val.f4 = 1;
                    val.f8 = 0;
                    sub = (Formatter_826F2120 *)mf->pFactory->MakeFormatter(&MakeInfo_826F2120(mf, s, val));
                }
                break;
            }
            }
        } while (!s.IsEmpty());
    }

done:
    if (sub != 0) {
        GStringDataPtr_826F2120 tail = str.GetTrimLeft(adv);
        if (!tail.IsEmpty()) {
            sub->Parse(tail);
        }
        fn_826F0610(self->pMsgFormat, self, sub, 1);
    }
}
