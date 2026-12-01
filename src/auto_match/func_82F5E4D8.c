typedef struct Check_82F5E3B8 {
    int mode;
    float values[4];
    int count;
    float level;
} Check_82F5E3B8;

typedef struct State_82F5E2E8 {
    int state;
    int value;
    int result;
    int count;
} State_82F5E2E8;

typedef struct State_82F5E3B8 State_82F5E3B8;

typedef struct State_82F5E4D8 {
    State_82F5E2E8 pending;
    int retries;
    Check_82F5E3B8 check;
    unsigned char packet[0x10];
    unsigned int nextValues[7];
    unsigned char nextPacket[0x10];
} State_82F5E4D8;

extern int fn_829C90F0(unsigned int a, unsigned int b, unsigned int c);
extern int fn_829C9100(unsigned int a, unsigned int b, float value);
extern int fn_829C9110(unsigned int a, void *packet);
extern unsigned char fn_82F5E290(void *self, unsigned int *state);
extern void fn_82F5E2E8(State_82F5E2E8 *self, unsigned char start, int state);
extern unsigned char fn_82F5E3B8(State_82F5E3B8 *self, Check_82F5E3B8 *check);

void fn_82F5E4D8(State_82F5E4D8 *self)
{
    unsigned char ok;

    if (self->pending.result > 0) {
        --self->pending.result;
        return;
    }

    switch (self->pending.state) {
    case 1:
        self->pending.state = 2;
    case 2:
        ok = fn_829C90F0(0, 0, 1) == 0;
        ok &= fn_829C90F0(0, 2, 0) == 0;
        ok &= fn_829C9100(0, 5, 0.0f) == 0;
        fn_82F5E2E8(&self->pending, ok, 3);
        break;
    case 3:
        fn_82F5E2E8(&self->pending, fn_82F5E290(self, self->nextValues), 7);
        break;
    case 7:
        fn_82F5E2E8(&self->pending, fn_829C9110(0, self->nextPacket) == 0, 8);
        break;
    case 8:
        fn_82F5E2E8(&self->pending, fn_82F5E290(self, (unsigned int *)&self->check), 12);
        break;
    case 12:
        fn_82F5E2E8(&self->pending, fn_829C9110(0, self->packet) == 0, 13);
        break;
    case 13:
        fn_82F5E2E8(&self->pending, fn_82F5E3B8((State_82F5E3B8 *)self, &self->check), 0);
        break;
    case 15:
        fn_82F5E2E8(&self->pending, fn_829C90F0(0, 0, 0) == 0, 16);
        break;
    case 16:
        fn_82F5E2E8(&self->pending, fn_829C90F0(0, 0, 1) == 0, 17);
        break;
    case 17:
        fn_82F5E2E8(&self->pending, fn_829C90F0(0, 0, 0) == 0, 0);
        break;
    }

    if (self->pending.state == 14 && self->retries > 0) {
        --self->retries;
        self->pending.state = 3;
    }
}
