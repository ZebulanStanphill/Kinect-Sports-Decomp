typedef struct Joint_8306E380 {
    unsigned char pad000[0x168];
    unsigned char enabled; /* 0x168 */
} Joint_8306E380;

typedef struct Rig_8306E380 {
    unsigned int owner;          /* 0x00000 */
    unsigned char pad00004[0xc]; /* 0x00004 */
    unsigned char skeleton[0x7090]; /* 0x00010 */
    Joint_8306E380 *joints[25];  /* 0x070a0..0x07100 */
    unsigned char pad07104[0xc]; /* 0x07104 */
    unsigned char state[0xdc20]; /* 0x07110 */
    unsigned char filterA[0xa0]; /* 0x14d30 */
    unsigned char filterB[0x10]; /* 0x14dd0 */
} Rig_8306E380;

extern void fn_830791B8(void *skeleton, void *config, int flag);
extern void fn_8306D450(void *state, unsigned int owner);
extern void fn_830783E0(void *filter, unsigned int owner, void *skeleton);
extern void fn_83079A68(void *filter, unsigned int owner, void *skeleton);
extern void fn_8306E0E0(Rig_8306E380 *self);
extern void fn_830784F8(Joint_8306E380 *joint, float lo, float hi);
extern void fn_83078510(Joint_8306E380 *joint, float lo, float hi);
extern void fn_83078528(Joint_8306E380 *joint, float lo, float hi);

Rig_8306E380 *fn_8306E380(Rig_8306E380 *self, unsigned int owner, void *config, unsigned char mode)
{
    self->owner = owner;
    fn_830791B8(self->skeleton, config, mode == 2);
    fn_8306D450(self->state, owner);
    fn_830783E0(self->filterA, self->owner, self->skeleton);
    fn_83079A68(self->filterB, self->owner, self->skeleton);
    fn_8306E0E0(self);

    self->joints[0]->enabled = 1;
    self->joints[6]->enabled = 1;
    self->joints[7]->enabled = 1;
    self->joints[8]->enabled = 1;
    self->joints[9]->enabled = 1;
    self->joints[10]->enabled = 1;
    self->joints[11]->enabled = 1;
    self->joints[12]->enabled = 1;
    fn_830784F8(self->joints[8], -3.1415927410125732f, 3.1415927410125732f);
    fn_83078510(self->joints[8], -1.0471975803375244f, 1.0471975803375244f);
    fn_83078528(self->joints[8], -1.3962633609771729f, 1.3962633609771729f);

    self->joints[14]->enabled = 1;
    self->joints[15]->enabled = 1;
    self->joints[16]->enabled = 1;
    self->joints[17]->enabled = 1;
    self->joints[18]->enabled = 1;
    self->joints[19]->enabled = 1;
    self->joints[20]->enabled = 1;
    fn_830784F8(self->joints[16], -3.1415927410125732f, 3.1415927410125732f);
    fn_83078510(self->joints[16], -1.0471975803375244f, 1.0471975803375244f);
    fn_83078528(self->joints[16], -1.3962633609771729f, 1.3962633609771729f);

    self->joints[1]->enabled = 1;
    self->joints[2]->enabled = 1;
    self->joints[3]->enabled = 1;
    self->joints[4]->enabled = 1;
    self->joints[5]->enabled = 1;
    self->joints[13]->enabled = 1;
    fn_830784F8(self->joints[3], -0.5235987901687622f, 0.5235987901687622f);
    fn_83078510(self->joints[3], -0.6981316804885864f, 0.6981316804885864f);
    fn_83078528(self->joints[3], -0.6108652353286743f, 0.6108652353286743f);
    fn_830784F8(self->joints[4], -0.5235987901687622f, 0.5235987901687622f);
    fn_83078510(self->joints[4], -0.6981316804885864f, 0.6981316804885864f);
    fn_83078528(self->joints[4], -0.6108652353286743f, 0.6108652353286743f);

    self->joints[21]->enabled = 1;
    self->joints[22]->enabled = 1;
    self->joints[23]->enabled = 1;
    self->joints[24]->enabled = 1;
    return self;
}
