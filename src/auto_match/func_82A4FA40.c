typedef struct Node_82A4FA40 {
    int *item;
    struct Node_82A4FA40 *next;
} Node_82A4FA40;

void fn_82A4FA40(int param_1, int param_2)
{
    Node_82A4FA40 *n;
    Node_82A4FA40 *cur;
    int hr;
    int *obj;

    n = *(Node_82A4FA40 **)(param_1 + 0x2c);
    hr = 0;
    while (n != 0 && hr >= 0) {
        cur = n;
        if (n != 0) {
            n = n->next;
            obj = *(int **)cur;
        } else {
            obj = 0;
        }
        obj = (int *)*obj;
        hr = (*(int (**)(int *, int))(*obj))(obj, param_2);
    }
}
