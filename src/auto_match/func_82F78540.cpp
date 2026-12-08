// undname: UnDecorator::getPrimaryDataType, references ("&", "&&", optionally volatile), the
// "$$" extended forms, or the basic data type.
class DNameNode_82F78540;

enum DNameStatus_82F78540 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

class DName_82F78540
{
  public:
    DName_82F78540()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), NoTE(0), pinPtr(0), comArray(0),
          vcallThunk(0), isArrayType(0)
    {
    }

    DName_82F78540(DNameStatus_82F78540 st)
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

    int isEmpty() const
    {
        return node == 0;
    }

    DName_82F78540 &setPtrRef()
    {
        isIndir = 1;
        return *this;
    }

    DName_82F78540 &operator=(const char *s);
    DName_82F78540 &operator+=(char c);

  private:
    DNameNode_82F78540 *node;
    DNameStatus_82F78540 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
    unsigned int isArrayType : 1;
};

DName_82F78540 operator+(DNameStatus_82F78540 st, const DName_82F78540 &rd);

extern "C" const char *lbl_832635C0;
extern "C" const char lbl_8204EBB8[];
extern "C" const char lbl_82196582[];

class UnDecorator_82F78540
{
  public:
    static DName_82F78540 getPrimaryDataType(const DName_82F78540 &superType);
    static DName_82F78540 getDataIndirectType(const DName_82F78540 &superType, const char *prType,
                                              const DName_82F78540 &cvType, int thisFlag);
    static DName_82F78540 getBasicDataType(const DName_82F78540 &superType);
    static DName_82F78540 Indirect_82F771C8(const DName_82F78540 &superType);
    static DName_82F78540 Indirect_82F74AF8(const DName_82F78540 &superType, int flag);
    static DName_82F78540 Reference_82F77EC0(const DName_82F78540 &cvType, const DName_82F78540 &superType,
                                             const char *prType);
};

DName_82F78540 UnDecorator_82F78540::getPrimaryDataType(const DName_82F78540 &superType)
{
    DName_82F78540 cvType;

    switch (*lbl_832635C0) {
    case 0:
        return DN_truncated + superType;

    case 'B':
        cvType = lbl_8204EBB8;
        if (!superType.isEmpty())
            cvType += ' ';

    case 'A':
        {
            DName_82F78540 super(superType);

            super.setPtrRef();
            lbl_832635C0++;
            return Reference_82F77EC0(cvType, super, "&");
        }

    case '$':
        if (lbl_832635C0[1] == '$') {
            lbl_832635C0 += 2;
            switch (*lbl_832635C0) {
            case 0:
                return DN_truncated + superType;

            case 'A':
                lbl_832635C0++;
                return Indirect_82F771C8(superType);

            case 'B':
                lbl_832635C0++;
                return Indirect_82F74AF8(superType, 1);

            case 'C':
                lbl_832635C0++;
                return getBasicDataType(getDataIndirectType(superType, lbl_82196582, DName_82F78540(), 0));

            case 'F':
                cvType = lbl_8204EBB8;
                if (!superType.isEmpty())
                    cvType += ' ';

            case 'E':
                {
                    DName_82F78540 super(superType);

                    super.setPtrRef();
                    lbl_832635C0++;
                    return Reference_82F77EC0(cvType, super, "&&");
                }

            default:
                return DN_invalid;
            }
        } else if (lbl_832635C0[1] == 0) {
            return DN_truncated + superType;
        } else {
            return DN_invalid;
        }

    default:
        return getBasicDataType(superType);
    }
}
