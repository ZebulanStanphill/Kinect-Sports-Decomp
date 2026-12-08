// undname: UnDecorator::getEnumType, the underlying type of an enum ("char ", "short ", "int ",
// "long ", with "unsigned " for the odd codes).
class DNameNode_82F73BD8;

enum DNameStatus_82F73BD8 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

extern "C" DNameNode_82F73BD8 *fn_82F724D8(DNameStatus_82F73BD8 st);

class DName_82F73BD8
{
  public:
    DName_82F73BD8()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), isArrayType(0), NoTE(0), pinPtr(0),
          comArray(0), vcallThunk(0)
    {
    }

    DName_82F73BD8(DNameStatus_82F73BD8 st)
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

    DName_82F73BD8 &operator=(const char *s);

  private:
    DNameNode_82F73BD8 *node;
    DNameStatus_82F73BD8 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
};

DName_82F73BD8 operator+(const char *s, const DName_82F73BD8 &rd);

extern "C" const char *lbl_832635C0;

class UnDecorator_82F73BD8
{
  public:
    static DName_82F73BD8 getEnumType();
};

DName_82F73BD8 UnDecorator_82F73BD8::getEnumType()
{
    DName_82F73BD8 ecsuName;

    if (*lbl_832635C0) {
        switch (*lbl_832635C0) {
        case '0':
        case '1':
            ecsuName = "char ";
            break;

        case '2':
        case '3':
            ecsuName = "short ";
            break;

        case '4':
            break;

        case '5':
            ecsuName = "int ";
            break;

        case '6':
        case '7':
            ecsuName = "long ";
            break;

        default:
            return DN_invalid;
        }

        switch (*lbl_832635C0++) {
        case '1':
        case '3':
        case '5':
        case '7':
            ecsuName = "unsigned " + ecsuName;
            break;
        }

        return ecsuName;
    } else {
        return DN_truncated;
    }
}
