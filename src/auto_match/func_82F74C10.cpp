class DNameNode_82F74C10;

enum DNameStatus_82F74C10 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

class DName_82F74C10
{
  public:
    DName_82F74C10()
    {
        stat = DN_valid;
        isIndir = 0;
        isAUDC = 0;
        isUDC = 0;
        NoTE = 0;
        pinPtr = 0;
        comArray = 0;
        vcallThunk = 0;
        isArrayType = 0;
        node = 0;
    }

    DNameStatus_82F74C10 status() const
    {
        return stat;
    }

    char *getString(char *buf, int max) const;

    __forceinline DName_82F74C10 operator+(const char *s) const
    {
        return DName_82F74C10(*this) += s;
    }

    DName_82F74C10 &operator+=(char ch);
    DName_82F74C10 &operator+=(const char *s);
    DName_82F74C10 &operator+=(const DName_82F74C10 &rd);
    DName_82F74C10 &operator=(const char *s);

  private:
    DNameNode_82F74C10 *node;
    DNameStatus_82F74C10 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
    unsigned int isArrayType : 1;
};

DName_82F74C10 operator+(const char *s, const DName_82F74C10 &rd);

class Replicator_82F74C10
{
  public:
    int isFull() const
    {
        return index == 9;
    }

    Replicator_82F74C10 &operator+=(const DName_82F74C10 &rd);
    DName_82F74C10 operator[](int position) const;

  private:
    int index;
    DName_82F74C10 *dNameBuffer[10];
};

typedef const char *(*GetParameter_82F74C10)(long position);

extern "C" const char *lbl_832635C0;
extern "C" Replicator_82F74C10 *lbl_832635BC;
extern "C" unsigned long lbl_832635D0;
extern "C" GetParameter_82F74C10 lbl_832635D4;
extern "C" char lbl_832635D9;
extern "C" const char lbl_8202F48C[];
extern "C" long fn_82F65B18(const char *text);

class UnDecorator_82F74C10
{
  public:
    static DName_82F74C10 getTemplateArgumentList(void);
    static DName_82F74C10 getTemplateConstant(void);
    static DName_82F74C10 getSignedDimension(void);
    static DName_82F74C10 getPrimaryDataType(const DName_82F74C10 &superType);
};

DName_82F74C10 UnDecorator_82F74C10::getTemplateArgumentList(void)
{
    int first = 1;
    DName_82F74C10 aList;

    lbl_832635D9 = 1;
    while (aList.status() == DN_valid && *lbl_832635C0 && *lbl_832635C0 != '@') {
        if (first) {
            first = 0;
        } else {
            aList += ',';
        }
        char ch = *lbl_832635C0;
        int argIndex = ch - '0';
        if (argIndex >= 0 && argIndex <= 9) {
            lbl_832635C0++;
            aList += (*lbl_832635BC)[argIndex];
        } else {
            const char *oldGName = lbl_832635C0;
            DName_82F74C10 arg;

            if (ch == 'X') {
                lbl_832635C0++;
                arg = lbl_8202F48C;
            } else if (ch == '$' && lbl_832635C0[1] != '$') {
                lbl_832635C0++;
                arg = getTemplateConstant();
            } else if (ch == '?') {
                DName_82F74C10 dimension = getSignedDimension();

                if (lbl_832635D0 & 0x4000) {
                    char buffer[16];
                    const char *parameter;

                    dimension.getString(buffer, 16);
                    parameter = lbl_832635D4(fn_82F65B18(buffer));
                    if (parameter) {
                        arg = parameter;
                    } else {
                        arg = "`template-parameter" + dimension + "'";
                    }
                } else {
                    arg = "`template-parameter" + dimension + "'";
                }
            } else {
                arg = getPrimaryDataType(DName_82F74C10());
            }
            if (lbl_832635C0 - oldGName > 1 && !lbl_832635BC->isFull()) {
                *lbl_832635BC += arg;
            }
            aList += arg;
        }
    }
    lbl_832635D9 = 0;
    return aList;
}
