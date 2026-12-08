// undname: UnDecorator::getECSUDataType, the "union "/"struct "/"class "/"enum <type>"/"coclass "/
// "cointerface " keyword (unless disabled) followed by the scoped name.
class DNameNode_82F75AE8;

enum DNameStatus_82F75AE8 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

class DName_82F75AE8
{
  public:
    DName_82F75AE8()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), isArrayType(0), NoTE(0), pinPtr(0),
          comArray(0), vcallThunk(0)
    {
    }

    DName_82F75AE8(const char *s);

    DName_82F75AE8 &operator=(const char *s);
    DName_82F75AE8 &operator+=(const DName_82F75AE8 &rd);

  private:
    DNameNode_82F75AE8 *node;
    DNameStatus_82F75AE8 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
};

DName_82F75AE8 operator+(const char *s, const DName_82F75AE8 &rd);

extern "C" const char *lbl_832635C0;
extern "C" unsigned long lbl_832635D0;

class UnDecorator_82F75AE8
{
  public:
    static DName_82F75AE8 getECSUDataType();
    static DName_82F75AE8 getEnumType();
    static DName_82F75AE8 getScopedName();
};

DName_82F75AE8 UnDecorator_82F75AE8::getECSUDataType()
{
    int useEcsu = (lbl_832635D0 & 0x8000) == 0;
    int prefix = useEcsu && !(lbl_832635D0 & 0x1000);
    DName_82F75AE8 ecsuName;

    switch (*lbl_832635C0++) {
    case 0:
        lbl_832635C0--;
        return "`unknown ecsu'" + 1;

    case 'T':
        ecsuName = "union ";
        break;

    case 'U':
        ecsuName = "struct ";
        break;

    case 'V':
        ecsuName = "class ";
        break;

    case 'W':
        prefix = useEcsu;
        ecsuName = "enum " + getEnumType();
        break;

    case 'X':
        ecsuName = "coclass ";
        break;

    case 'Y':
        ecsuName = "cointerface ";
        break;
    }

    DName_82F75AE8 ecsuDataType;

    if (prefix)
        ecsuDataType = ecsuName;
    {
        DName_82F75AE8 scopedName = getScopedName();
        ecsuDataType += scopedName;
    }
    return ecsuDataType;
}
