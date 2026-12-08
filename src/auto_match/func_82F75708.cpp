class DNameNode_82F75708;

enum DNameStatus_82F75708 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

class DName_82F75708
{
  public:
    DName_82F75708()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), isArrayType(0), NoTE(0), pinPtr(0),
          comArray(0), vcallThunk(0)
    {
    }

    DName_82F75708(const char *&name, char terminator);

    char *getString(char *buf, int max) const;

    DName_82F75708 operator+(const char *s) const
    {
        DName_82F75708 local(*this);
        local += s;
        return local;
    }

    DName_82F75708 &operator+=(const char *s);
    DName_82F75708 &operator+=(const DName_82F75708 &rd);
    DName_82F75708 &operator=(const char *s);
    DName_82F75708 &operator=(DNameStatus_82F75708 st);

  private:
    DNameNode_82F75708 *node;
    DNameStatus_82F75708 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
};

DName_82F75708 operator+(const char *s, const DName_82F75708 &rd);

class Replicator_82F75708
{
  public:
    int isFull() const
    {
        return index == 9;
    }

    Replicator_82F75708 &operator+=(const DName_82F75708 &rd);
    DName_82F75708 operator[](int x) const;

  private:
    int index;
};

typedef char *(*GetParameter_82F75708)(long);

extern "C" {
extern const char *lbl_832635C0;
extern Replicator_82F75708 *lbl_832635B8;
extern unsigned long lbl_832635D0;
extern GetParameter_82F75708 lbl_832635D4;
extern const char lbl_82169E94[];
extern const char lbl_82169E84[];
long fn_82F65B18(const char *s);
}

static __inline int CompareNames(const char *first, const char *second, unsigned int count)
{
    if (!count) {
        return 0;
    }
    while (--count && *first && *first == *second) {
        first++;
        second++;
    }
    return *(const unsigned char *)first - *(const unsigned char *)second;
}

class UnDecorator_82F75708
{
  public:
    static DName_82F75708 getZName(bool updateCachedNames, bool allowEmptyName);
    static DName_82F75708 getTemplateName(bool readTerminator);
    static DName_82F75708 getSignedDimension(void);
};

DName_82F75708 UnDecorator_82F75708::getZName(bool updateCachedNames, bool allowEmptyName)
{
    char ch = *lbl_832635C0;
    int zNameIndex = ch - '0';

    if (zNameIndex >= 0 && zNameIndex <= 9) {
        lbl_832635C0++;
        return (*lbl_832635B8)[zNameIndex];
    }

    DName_82F75708 zName;

    if (ch == '?') {
        zName = getTemplateName(false);
        if (*lbl_832635C0++ != '@') {
            zName = *--lbl_832635C0 ? DN_invalid : DN_truncated;
        }
    } else {
        const char *prefix = lbl_82169E94;

        if (CompareNames(lbl_832635C0, prefix, 19) == 0) {
            lbl_832635C0 += 19;
        } else {
            prefix = lbl_82169E84;
            if (CompareNames(lbl_832635C0, prefix, 13) == 0) {
                lbl_832635C0 += 13;
            } else {
                prefix = 0;
            }
        }
        if (prefix) {
            DName_82F75708 dimension = getSignedDimension();

            char *parameter = 0;

            if (lbl_832635D0 & 0x4000) {
                char buffer[16];

                dimension.getString(buffer, 16);
                parameter = (*lbl_832635D4)(fn_82F65B18(buffer));
            }
            if (parameter) {
                zName = parameter;
            } else {
                zName = "`";
                zName += prefix + dimension + "'";
            }
        } else if (allowEmptyName && ch == '@') {
            zName = DName_82F75708();
            lbl_832635C0++;
        } else {
            zName = DName_82F75708(lbl_832635C0, '@');
        }
    }

    if (updateCachedNames && !lbl_832635B8->isFull()) {
        *lbl_832635B8 += zName;
    }
    return zName;
}
