typedef struct Entry_825F88A8 {
    char pad0[0xc];
    float target;
    float from;
    float current;
    float elapsed;
    float step;
    float duration;
    char pad24[0x26 - 0x24];
    unsigned char activeA;
    unsigned char activeB;
    unsigned char users;
    char pad29[0x2c - 0x29];
} Entry_825F88A8;

typedef struct List_825F88A8 {
    int indices[6];
    int count;
} List_825F88A8;

typedef struct Self_825F88A8 {
    int pad0;
    Entry_825F88A8 entries[12];
    List_825F88A8 listA;
    List_825F88A8 listB;
} Self_825F88A8;

extern float lbl_8327F880[];
extern const float lbl_821CA45C[];

static void Restart(Self_825F88A8 *self, int index, float one)
{
    self->entries[index].current = self->entries[index].target;
    self->entries[index].duration = one;
    self->entries[index].elapsed = 0.0f;
    self->entries[index].step = lbl_8327F880[5];
}

static void Resume(Self_825F88A8 *self, int index, float one)
{
    self->entries[index].elapsed = 0.0f;
    self->entries[index].current = self->entries[index].target;
    self->entries[index].duration = one;
    self->entries[index].step = lbl_8327F880[5];
}

void fn_825F88A8(Self_825F88A8 *self, int enableA, int enableB, int index)
{
    int i;
    float one = lbl_821CA45C[1];

    if (enableA != 0) {
        for (i = 0; i < self->listA.count; i++) {
            if (self->entries[self->listA.indices[i]].users == 0) {
                self->entries[self->listA.indices[i]].from = self->entries[self->listA.indices[i]].target;
                Restart(self, self->listA.indices[i], one);
            }
            self->entries[self->listA.indices[i]].users++;
        }
        self->entries[index].activeA = 1;
    } else {
        self->entries[index].activeA = 0;
    }
    if (enableB != 0) {
        for (i = 0; i < self->listB.count; i++) {
            if (self->entries[self->listB.indices[i]].users == 0) {
                if (!(self->entries[self->listB.indices[i]].duration >
                      self->entries[self->listB.indices[i]].step)) {
                    self->entries[self->listB.indices[i]].from = self->entries[self->listB.indices[i]].target;
                }
                Resume(self, self->listB.indices[i], one);
            }
            self->entries[self->listB.indices[i]].users++;
        }
        self->entries[index].activeB = 1;
    } else {
        self->entries[index].activeB = 0;
    }
}
