// undname: UnDecorator::getDimension, an array dimension or non-type template argument: a digit for
// 1 to 10, or hex digits 'A'-'P' ended by '@'; a leading 'Q' marks a non-type template parameter.
class DNameNode_82F73A48;

enum DNameStatus_82F73A48 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

extern "C" DNameNode_82F73A48 *fn_82F724D8(DNameStatus_82F73A48 st);

class DName_82F73A48
{
  public:
    DName_82F73A48()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), isArrayType(0), NoTE(0), pinPtr(0),
          comArray(0), vcallThunk(0)
    {
    }

    DName_82F73A48(DNameStatus_82F73A48 st)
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

    DName_82F73A48(unsigned __int64 num);
    DName_82F73A48(__int64 num);

  private:
    DNameNode_82F73A48 *node;
    DNameStatus_82F73A48 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
};

DName_82F73A48 operator+(const char *s, const DName_82F73A48 &rd);

extern "C" const char *lbl_832635C0;

class UnDecorator_82F73A48
{
  public:
    static DName_82F73A48 getDimension(bool fSigned);
};

DName_82F73A48 UnDecorator_82F73A48::getDimension(bool fSigned)
{
    const char *prefix = 0;

    if (*lbl_832635C0 == 'Q') {
        lbl_832635C0++;
        prefix = "`non-type-template-parameter";
    }

    if (*lbl_832635C0 == 0) {
        return DN_truncated;
    } else if (*lbl_832635C0 >= '0' && *lbl_832635C0 <= '9') {
        return prefix ? prefix + DName_82F73A48((unsigned __int64)(*lbl_832635C0++ - '/'))
                      : DName_82F73A48((unsigned __int64)(*lbl_832635C0++ - '/'));
    } else {
        unsigned __int64 dim = 0;

        while (*lbl_832635C0 != '@') {
            if (*lbl_832635C0 == 0)
                return DN_truncated;
            else if (*lbl_832635C0 >= 'A' && *lbl_832635C0 <= 'P')
                dim = (dim << 4) + (*lbl_832635C0 - 'A');
            else
                return DN_invalid;
            lbl_832635C0++;
        }

        if (*lbl_832635C0++ != '@')
            return DN_invalid;

        if (fSigned)
            return prefix ? prefix + DName_82F73A48((__int64)dim) : DName_82F73A48((__int64)dim);
        else
            return prefix ? prefix + DName_82F73A48(dim) : DName_82F73A48(dim);
    }
}
