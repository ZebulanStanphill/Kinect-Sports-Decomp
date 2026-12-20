typedef struct State_82458DC8 {
    float value;
    int begin;
    int end;
    int *owner;
} State_82458DC8;

extern char lbl_83296BD0[];
extern char lbl_83296BC0[];
extern int fn_82535298(int *handle, int owner, void *a, void *b);
extern void fn_82536288(int *handle);
extern void fn_82536218(const char *name, float value);

void fn_82458DC8(State_82458DC8 *o, float value)
{
    float old = o->value;
    int tmp;

    if (value > 0.0f && old == 0.0f) {
        tmp = o->begin;
        tmp = fn_82535298(&tmp, *o->owner, lbl_83296BC0, lbl_83296BD0);
        fn_82536288(&tmp);
    } else if (value == 0.0f && old > 0.0f) {
        tmp = o->end;
        tmp = fn_82535298(&tmp, *o->owner, lbl_83296BC0, lbl_83296BD0);
        fn_82536288(&tmp);
    }
    fn_82536218("boxing_stunned", value * 100.0f);
    o->value = value;
}
