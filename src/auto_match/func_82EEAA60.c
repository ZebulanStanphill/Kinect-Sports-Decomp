extern int fn_82A28568();
extern int fn_82A2A360();
extern int fn_82EE9F80();
extern int fn_82EEA950();

int fn_82EEAA60(int param_1, unsigned int *param_2)
{
    int result;
    unsigned int object;
    unsigned int status[2];
    int hr;

    status[0] = 0;
    result = fn_82A28568(fn_82A2A360(), 0, 0x74);
    if ((unsigned int)result == 0) {
        result = 0x8007000e;
    } else {
        object = fn_82EEA950(result, status);
        hr = (int)status[0];
        if (hr < 0) {
            fn_82EE9F80();
            result = hr;
        } else {
            *param_2 = object;
            result = 0;
        }
    }
    return result;
}
