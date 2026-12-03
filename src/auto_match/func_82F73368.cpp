// undname: UnDecorator::getCallingConvention, the calling convention keyword of a function type,
// taken from the keyword table without its leading underscores when the flags ask for that.
class DNameNode_82F73368;

enum DNameStatus_82F73368 {
    DN_valid,
    DN_truncated,
    DN_invalid,
    DN_error
};

extern "C" DNameNode_82F73368 *fn_82F724D8(DNameStatus_82F73368 st);

class DName_82F73368
{
  public:
    DName_82F73368()
        : node(0), stat(DN_valid), isIndir(0), isAUDC(0), isUDC(0), isArrayType(0), NoTE(0), pinPtr(0),
          comArray(0), vcallThunk(0)
    {
    }

    DName_82F73368(DNameStatus_82F73368 st)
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

    DName_82F73368 &operator=(const char *s);

  private:
    DNameNode_82F73368 *node;
    DNameStatus_82F73368 stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
};

extern "C" const char *lbl_832635C0;
extern "C" unsigned long lbl_832635D0;
extern "C" const char *lbl_82169B90[];

class UnDecorator_82F73368
{
  public:
    static DName_82F73368 getCallingConvention();

    static int doUnderScore()
    {
        return !(lbl_832635D0 & 1);
    }

    static int doMSKeywords()
    {
        return !(lbl_832635D0 & 2);
    }

    static const char *UScore(int tok)
    {
        return doUnderScore() ? lbl_82169B90[tok] : lbl_82169B90[tok] + 2;
    }
};

DName_82F73368 UnDecorator_82F73368::getCallingConvention()
{
    if (*lbl_832635C0) {
        unsigned int callCode = ((unsigned int)*lbl_832635C0++) - 'A';

        if (callCode <= ('O' - 'A')) {
            DName_82F73368 callType(DN_invalid);

            if (doMSKeywords()) {
                switch (callCode & ~1) {
                case 0:
                    callType = UScore(1);
                    break;

                case 2:
                    callType = UScore(2);
                    break;

                case 4:
                    callType = UScore(4);
                    break;

                case 6:
                    callType = UScore(3);
                    break;

                case 8:
                    callType = UScore(5);
                    break;

                case 0xc:
                    callType = UScore(6);
                    break;

                case 0xe:
                    callType = UScore(7);
                    break;
                }
            }

            return callType;
        } else {
            return DN_invalid;
        }
    } else {
        return DN_truncated;
    }
}
