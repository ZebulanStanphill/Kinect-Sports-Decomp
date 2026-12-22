// undname: UnDecorator::getArgumentTypes, a function's parameter list ("void", an ellipsis, or the
// argument list with an optional trailing ellipsis).
class DNameNode_82F73D20;

enum DNameStatus_82F73D20 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

extern "C" DNameNode_82F73D20 *fn_82F724D8(DNameStatus_82F73D20 st);

class DName_82F73D20;

extern "C" {
DName_82F73D20 *fn_82F73680(DName_82F73D20 *self, const char *s);
}

inline DName_82F73D20 &operator+=(DName_82F73D20 &name, const char *s)
{
    return *fn_82F73680(&name, s);
}

class DName_82F73D20
{
  public:
    DName_82F73D20()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), isArrayType(0), NoTE(0), pinPtr(0),
          comArray(0), vcallThunk(0)
    {
    }

    DName_82F73D20(DNameStatus_82F73D20 st)
    {
        isIndir = 0;
        isAUDC = 0;
        isUDC = 0;
        isArrayType = 0;
        NoTE = 0;
        pinPtr = 0;
        comArray = 0;
        vcallThunk = 0;
        stat = (st == DN_invalid || st == DN_error) ? st : DN_valid;
        node = 0;
        if (st == DN_truncated) {
            node = fn_82F724D8(st);
            if (node == 0)
                stat = DN_error;
        }
    }

    DName_82F73D20(const char *s);

    DName_82F73D20 operator+(const char *s) const
    {
        DName_82F73D20 local(*this);
        local += s;
        return DName_82F73D20(local);
    }

    DNameStatus_82F73D20 status() const
    {
        return (DNameStatus_82F73D20)stat;
    }

  private:
    DNameNode_82F73D20 *node;
    DNameStatus_82F73D20 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
};

extern "C" DName_82F73D20 fn_82F73748();
extern "C" const char *lbl_832635C0;
extern "C" unsigned long lbl_832635D0;
extern "C" const char lbl_8202F48C[];

class UnDecorator_82F73D20
{
  public:
    static DName_82F73D20 getArgumentTypes();

    static int doEllipsis()
    {
        return !(lbl_832635D0 & 0x40000);
    }
};

DName_82F73D20 UnDecorator_82F73D20::getArgumentTypes()
{
    switch (*lbl_832635C0) {
    case 'X':
        lbl_832635C0++;
        return lbl_8202F48C;

    case 'Z':
        lbl_832635C0++;
        return doEllipsis() ? "..." : "<ellipsis>";

    default: {
        DName_82F73D20 arguments(fn_82F73748());

        if (arguments.status() == DN_valid) {
            switch (*lbl_832635C0) {
            case 0:
                return arguments;

            case '@':
                lbl_832635C0++;
                return arguments;

            case 'Z':
                lbl_832635C0++;
                return arguments + (doEllipsis() ? ",..." : ",<ellipsis>");

            default:
                return DN_invalid;
            }
        } else {
            return arguments;
        }
    }
    }
}
