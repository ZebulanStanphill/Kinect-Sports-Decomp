typedef struct Bank_82384660 {
    unsigned char pad0[0x81c];
    int state;
    unsigned char pad820[0x84c - 0x820];
    void *listener;
} Bank_82384660;

typedef struct Score_82384660 {
    Bank_82384660 *bank;
    int pad4;
    int cue;
    int key;
    int serviceChange;
    int matchPoint;
    unsigned int score1;
    unsigned int score2;
} Score_82384660;

extern const char *lbl_821B3ED0[];
extern const char *lbl_821B3F50[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

extern int fn_8255AEF0(int *state, int *key);
extern void fn_82536070(const char *group, const char *value);
extern int fn_82535298(int *handle, void *listener, void *position, void *velocity);
extern void fn_82536288(int *handle);

void fn_82384660(Score_82384660 *self)
{
    unsigned int score1;
    unsigned int score2;
    int index1;
    int index2;
    const char *second;
    const char *point;
    int handle;

    if (fn_8255AEF0(&self->bank->state, &self->key) == 0)
        return;
    score1 = self->score1;
    if (score1 > 30 && self->score2 > 30)
        return;
    index1 = (int)score1 < 30 ? score1 : 30;
    score2 = self->score2;
    index2 = (int)score2 < 30 ? score2 : 30;
    if (score1 != score2) {
        fn_82536070("volleyball_score_number1", lbl_821B3ED0[index1]);
        second = lbl_821B3ED0[index2];
    } else {
        fn_82536070("volleyball_score_number1", lbl_821B3F50[index1]);
        second = "all";
    }
    fn_82536070("volleyball_score_number2", second);
    fn_82536070("volleyball_score_servicechange", self->serviceChange != 0 ? "is" : "isnt");
    fn_82536070("volleyball_score_importantpoint", self->matchPoint != 0 ? "match" : "isnt");
    handle = self->cue;
    handle = fn_82535298(&handle, self->bank->listener, lbl_83296BC0, lbl_83296BD0);
    fn_82536288(&handle);
}
