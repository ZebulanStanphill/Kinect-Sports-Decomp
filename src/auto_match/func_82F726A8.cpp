class DName_82F726A8;
typedef char *(*GetParameter_82F726A8)(long);

class Replicator_82F726A8
{
  public:
    Replicator_82F726A8() : index(-1)
    {
    }

  private:
    int index;
    DName_82F726A8 *buffer[10];
};

extern "C" {
extern Replicator_82F726A8 *lbl_832635B4;
extern Replicator_82F726A8 *lbl_832635B8;
extern const char *lbl_832635C0;
extern const char *lbl_832635C4;
extern char *lbl_832635C8;
extern int lbl_832635CC;
extern unsigned long lbl_832635D0;
extern GetParameter_82F726A8 lbl_832635D4;
extern bool lbl_832635D8;
}

class UnDecorator_82F726A8
{
  public:
    UnDecorator_82F726A8(char *output, const char *dName, int maxLen, GetParameter_82F726A8 getParameter,
                         unsigned long disable);

  private:
    Replicator_82F726A8 argList;
    Replicator_82F726A8 zNameList;
};

UnDecorator_82F726A8::UnDecorator_82F726A8(char *output, const char *dName, int maxLen,
                                           GetParameter_82F726A8 getParameter, unsigned long disable)
{
    lbl_832635C4 = dName;
    lbl_832635C0 = lbl_832635C4;
    if (output) {
        lbl_832635CC = maxLen;
        lbl_832635C8 = output;
    } else {
        lbl_832635C8 = 0;
        lbl_832635CC = 0;
    }
    lbl_832635B8 = &zNameList;
    lbl_832635B4 = &argList;
    lbl_832635D0 = disable;
    lbl_832635D4 = getParameter;
    lbl_832635D8 = false;
}
