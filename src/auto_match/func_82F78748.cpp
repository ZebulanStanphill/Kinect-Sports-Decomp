class DNameNode_82F78748;

enum DNameStatus_82F78748 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

class DName_82F78748
{
  public:
    DName_82F78748()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), NoTE(0), pinPtr(0), comArray(0),
          vcallThunk(0), isArrayType(0)
    {
    }

    DName_82F78748(DName_82F78748 *pd);
    DName_82F78748(const char *s);

    int isEmpty() const
    {
        return node == 0;
    }

  private:
    DNameNode_82F78748 *node;
    DNameStatus_82F78748 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
    unsigned int isArrayType : 1;
};

DName_82F78748 operator+(DNameStatus_82F78748 st, const DName_82F78748 &rd);
DName_82F78748 operator+(const char *s, const DName_82F78748 &rd);

extern "C" const char *lbl_832635C0;
extern "C" const char lbl_8202F48C[];
extern "C" const char lbl_82196582[];

class UnDecorator_82F78748
{
  public:
    static DName_82F78748 getDataType(DName_82F78748 *pDeclarator);
    static DName_82F78748 getPrimaryDataType(const DName_82F78748 &superType);
    static DName_82F78748 getDataIndirectType(const DName_82F78748 &superType, const char *prType,
                                              const DName_82F78748 &cvType, int thisFlag);
};

DName_82F78748 UnDecorator_82F78748::getDataType(DName_82F78748 *pDeclarator)
{
    DName_82F78748 superType(pDeclarator);

    switch (*lbl_832635C0) {
    case 0:
        return DN_truncated + superType;

    case 'X':
        lbl_832635C0++;
        if (superType.isEmpty())
            return lbl_8202F48C;
        else
            return "void " + superType;

    case '?':
        lbl_832635C0++;
        superType = getDataIndirectType(superType, lbl_82196582, DName_82F78748(), 0);
        return getPrimaryDataType(superType);

    default:
        return getPrimaryDataType(superType);
    }
}
