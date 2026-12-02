typedef void (*Callback)(void);

extern void fn_82EE6CC8(void);
extern void fn_82BD54A0(void);
extern void fn_82BD47E0(void);
extern void fn_82BD4868(void);
extern void fn_82BD48D8(void);
extern void fn_82BD5660(void);
extern void fn_82BD56D0(void);
extern void fn_82BD4948(void);
extern void fn_82BD4970(void);
extern void fn_82BD4A10(void);
extern void fn_82BD5740(void);
extern void fn_82BD5848(void);
extern void fn_82BD58A8(void);
extern void fn_82BD4A58(void);
extern void fn_82BD4AB0(void);
extern void fn_82BD59C8(void);
extern void fn_82BD5A20(void);
extern void fn_82BD5A88(void);
extern void fn_82BD4AE0(void);
extern void fn_82BD4AE8(void);
extern void fn_82BD5C68(void);
extern void fn_82BD5CD8(void);
extern void fn_82BD5B08(void);
extern void fn_82BD5968(void);

void fn_82BD5DF8(Callback *callbacks)
{
    if (callbacks[0] == 0) {
        callbacks[0] = fn_82EE6CC8;
        callbacks[1] = fn_82BD54A0;
        callbacks[2] = fn_82BD47E0;
        callbacks[3] = fn_82BD4868;
        callbacks[4] = fn_82BD48D8;
        callbacks[5] = fn_82BD5660;
        callbacks[6] = fn_82BD56D0;
        callbacks[7] = fn_82BD4948;
        callbacks[8] = fn_82BD4970;
        callbacks[9] = fn_82BD4A10;
        callbacks[10] = fn_82BD5740;
        callbacks[11] = fn_82BD5848;
        callbacks[12] = fn_82BD58A8;
        callbacks[13] = fn_82BD4A58;
        callbacks[14] = fn_82BD4AB0;
        callbacks[15] = fn_82BD59C8;
        callbacks[16] = fn_82BD5A20;
        callbacks[17] = fn_82BD5A88;
        callbacks[18] = fn_82BD4AE0;
        callbacks[19] = fn_82BD4AE8;
        callbacks[21] = fn_82BD5C68;
        callbacks[22] = fn_82BD5CD8;
        callbacks[20] = fn_82BD5B08;
        callbacks[23] = fn_82BD5968;
    }
}
