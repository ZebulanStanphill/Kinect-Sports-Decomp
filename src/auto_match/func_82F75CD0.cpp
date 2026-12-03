class DNameNode_82F75CD0;

enum DNameStatus_82F75CD0 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

class DName_82F75CD0
{
  public:
    DName_82F75CD0(DNameStatus_82F75CD0 st)
    {
        isIndir = 0;
        isAUDC = 0;
        isUDC = 0;
        NoTE = 0;
        pinPtr = 0;
        comArray = 0;
        vcallThunk = 0;
        isArrayType = 0;
        stat = st;
        node = 0;
    }

    DName_82F75CD0(const char *s);

    DName_82F75CD0 &operator+=(const char *s);
    DName_82F75CD0 &operator+=(const DName_82F75CD0 &rd);
    DName_82F75CD0 &operator+=(DNameStatus_82F75CD0 st);

  private:
    DNameNode_82F75CD0 *node;
    DNameStatus_82F75CD0 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
    unsigned int isArrayType : 1;
};

extern "C" const char *lbl_832635C0;
extern "C" unsigned long lbl_832635D0;
extern "C" const char *const lbl_82169B90[];
extern "C" const char lbl_8202F48C[];

class UnDecorator_82F75CD0
{
  public:
    static DName_82F75CD0 getBasedType(void);
    static DName_82F75CD0 getScopedName(void);
};

DName_82F75CD0 UnDecorator_82F75CD0::getBasedType(void)
{
    DName_82F75CD0 basedDecl((~lbl_832635D0 & 1) ? lbl_82169B90[0] : &lbl_82169B90[0][2]);

    if (*lbl_832635C0) {
        switch (*lbl_832635C0++) {
        case '0':
            basedDecl += lbl_8202F48C;
            break;

        case '2':
            basedDecl += getScopedName();
            break;

        case '5':
            return DN_invalid;
        }
    } else
        basedDecl += DN_truncated;

    basedDecl += ") ";
    return basedDecl;
}
