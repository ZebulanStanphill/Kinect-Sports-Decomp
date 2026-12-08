class DNameNode_82F74120;

enum DNameStatus_82F74120 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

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

    DName_82F74120 &operator+=(char c);
    DName_82F74120 &operator+=(const char *s);
    DName_82F74120 &operator+=(const DName_82F74120 &rd);
    DName_82F74120 &operator+=(DNameStatus_82F74120 st);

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
