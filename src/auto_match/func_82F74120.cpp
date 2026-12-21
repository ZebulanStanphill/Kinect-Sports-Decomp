class DNameNode_82F74120;

enum DNameStatus_82F74120 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

class DName_82F74120;

// The four DName::operator+= bodies, under the names their own units define. Link-time code
// generation has to see them, and what they call, to know that the DName temporaries built below
// do not escape; only then do those temporaries share stack slots as in the original (frame 0xC0).
// The operators forwarding to them are non-members, so that this unit defines no second
// DName::operator+=.
extern "C" {
DName_82F74120 *fn_82F735D8(DName_82F74120 *self, char c);
DName_82F74120 *fn_82F73680(DName_82F74120 *self, const char *s);
DName_82F74120 *fn_82F73228(DName_82F74120 *self, const DName_82F74120 *rd);
DName_82F74120 *fn_82F72DD0(DName_82F74120 *self, int status);
}

inline DName_82F74120 &operator+=(DName_82F74120 &name, char c)
{
    return *fn_82F735D8(&name, c);
}

inline DName_82F74120 &operator+=(DName_82F74120 &name, const char *s)
{
    return *fn_82F73680(&name, s);
}

inline DName_82F74120 &operator+=(DName_82F74120 &name, const DName_82F74120 &rd)
{
    return *fn_82F73228(&name, &rd);
}

inline DName_82F74120 &operator+=(DName_82F74120 &name, DNameStatus_82F74120 st)
{
    return *fn_82F72DD0(&name, st);
}

class DName_82F74120
{
  public:
    DName_82F74120()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), isArrayType(0), NoTE(0), pinPtr(0),
          comArray(0), vcallThunk(0)
    {
    }

    DName_82F74120(char c);

    int isEmpty() const
    {
        return node == 0;
    }

    int isValid() const
    {
        return stat <= DN_truncated;
    }

    int isArray() const
    {
        return isArrayType;
    }

    void setIsArray()
    {
        isArrayType = 1;
    }

    DName_82F74120 operator+(char c) const
    {
        DName_82F74120 local(*this);
        local += c;
        return local;
    }

    DName_82F74120 operator+(const char *s) const
    {
        DName_82F74120 local(*this);
        local += s;
        return local;
    }

    DName_82F74120 operator+(const DName_82F74120 &rd) const
    {
        DName_82F74120 local(*this);
        local += rd;
        return local;
    }

    DName_82F74120 operator+(DNameStatus_82F74120 st) const
    {
        DName_82F74120 local(*this);
        local += st;
        return local;
    }

  private:
    DNameNode_82F74120 *node;
    DNameStatus_82F74120 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
};

DName_82F74120 operator+(char c, const DName_82F74120 &rd);

extern "C" const char *lbl_832635C0;

class UnDecorator_82F74120
{
  public:
    static int getNumberOfDimensions(void);
    static DName_82F74120 getDimension(bool isSigned);
    static DName_82F74120 getArrayType(const DName_82F74120 &superType);
    static DName_82F74120 getBasicDataType(const DName_82F74120 &superType);
    static DName_82F74120 getPrimaryDataType(const DName_82F74120 &superType);
};

DName_82F74120 UnDecorator_82F74120::getArrayType(const DName_82F74120 &superType)
{
    if (*lbl_832635C0) {
        int dimensions = getNumberOfDimensions();

        if (dimensions < 0) {
            dimensions = 0;
        }
        if (!dimensions) {
            return getBasicDataType(DName_82F74120('[') + DN_truncated + ']');
        } else {
            DName_82F74120 arrayType;

            if (superType.isArray()) {
                arrayType += "[]";
            }
            while (arrayType.isValid() && dimensions-- && *lbl_832635C0) {
                arrayType += '[' + getDimension(false) + ']';
            }
            if (!superType.isEmpty()) {
                if (superType.isArray()) {
                    arrayType = superType + arrayType;
                } else {
                    arrayType = '(' + superType + ')' + arrayType;
                }
            }

            DName_82F74120 dataType(getPrimaryDataType(arrayType));
            dataType.setIsArray();
            return dataType;
        }
    } else if (!superType.isEmpty()) {
        return getBasicDataType('(' + superType + ")[" + DN_truncated + ']');
    } else {
        return getBasicDataType(DName_82F74120('[') + DN_truncated + ']');
    }
}
