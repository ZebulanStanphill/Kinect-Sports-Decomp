// Builds the board from a model: the bones named "board_<column>_<row>" give the size of the grid,
// every cell gets its bone's transform, and the playing area is reset.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

void *operator new[](unsigned int size);

extern "C" {
__vector4 __VMXGetReg(int index);
int sprintf(char *buffer, const char *format, ...);
void *memset(void *destination, int value, unsigned int size);
}

__declspec(align(16)) struct Vec3_8226B918 {
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
};

struct Quat_8226B918 {
    float value[4];
};

struct Coord_8226B918 {
    float column; /* 0x0 */
    float row;    /* 0x4 */
};

struct Pose_8226B918 {
    char pad00[0xc];
    float x;                /* 0x0c */
    float y;                /* 0x10 */
    float z;                /* 0x14 */
    Quat_8226B918 rotation; /* 0x18 */
};

struct Cell_8226B918 {
    char pad00[0x30];
    float x; /* 0x30 */
    float y; /* 0x34 */
    float z; /* 0x38 */
    float pad3c;
    char inverse[0x40];   /* 0x40 */
    Coord_8226B918 coord; /* 0x80 */
    char pad88[0x8];
    __vector4 velocity; /* 0x90 */
    __vector4 force;    /* 0xa0 */
    Quat_8226B918 spin; /* 0xb0 */
    float height;       /* 0xc0 */
    float offset;       /* 0xc4 */
    float scale;        /* 0xc8 */
    float padcc;
    __vector4 normal;     /* 0xd0 */
    unsigned char active; /* 0xe0 */
    char pade1[3];
    unsigned int owner; /* 0xe4 */
    float timer;        /* 0xe8 */
    float padec;
};

class Skeleton_8226B918
{
  public:
    virtual int GetBoneCount();             /* 0x00 */
    virtual void Slot1();                   /* 0x04 */
    virtual void Slot2();                   /* 0x08 */
    virtual Pose_8226B918 *GetPose();       /* 0x0c */
    virtual int FindBone(const char *name); /* 0x10 */
};

struct Model_8226B918 {
    char pad000[0x1b4];
    Skeleton_8226B918 *skeleton; /* 0x1b4 */
};

struct Board_8226B918 {
    int pad00;
    Model_8226B918 *model; /* 0x04 */
    char pad08[0x18];
    float scrollX; /* 0x20 */
    float scrollY; /* 0x24 */
    float minimum; /* 0x28 */
    float pad2c;
    float columnsF; /* 0x30 */
    float rowsF;    /* 0x34 */
    float maximum;  /* 0x38 */
    float pad3c;
    Cell_8226B918 *cells; /* 0x40 */
    int cellCount;        /* 0x44 */
    int columns;          /* 0x48 */
    int rows;             /* 0x4c */
    int boneCount;        /* 0x50 */
    int pad54;
    int *boneCells; /* 0x58 */
};

extern "C" {
extern Vec3_8226B918 lbl_831D76F0;
extern Vec3_8226B918 lbl_831D76FC;
extern Vec3_8226B918 lbl_831D7708;

void fn_8280DF98(Quat_8226B918 *rotation, const Vec3_8226B918 *vector, Vec3_8226B918 *out);
void fn_8280DD50(Quat_8226B918 *rotation);
void fn_8280ACD8(Cell_8226B918 *matrix);
void fn_8280D140(Cell_8226B918 *matrix, const Vec3_8226B918 *axis);
void fn_8280D160(Cell_8226B918 *matrix, const Vec3_8226B918 *axis);
void fn_8280D180(Cell_8226B918 *matrix, const Vec3_8226B918 *axis);
void fn_8280CED8(Cell_8226B918 *matrix, char *inverse);
}

static __forceinline void SetCoord(Coord_8226B918 *coord, float row, float column)
{
    coord->row = row;
    coord->column = column;
}

static __forceinline void SetZero(__vector4 *vector)
{
    *vector = __VMXGetReg(77);
}

static __forceinline void SetBoneCell(Board_8226B918 *self, int bone, int cell)
{
    if (bone >= 0 && bone < self->boneCount) {
        self->boneCells[bone] = cell;
    }
}

static __forceinline void SetArea(Board_8226B918 *self, float columns, float rows)
{
    self->scrollX = 0.0f;
    self->scrollY = 0.0f;
    self->minimum = -1000.0f;
    self->maximum = 1000.0f;
    self->columnsF = columns;
    self->rowsF = rows;
}

extern "C" void fn_8226B918(Board_8226B918 *self, Model_8226B918 *model)
{
    char name[32];
    char cellName[32];
    int row;
    int column;
    int i;

    self->boneCount = model->skeleton->GetBoneCount();
    self->boneCells = new int[self->boneCount];
    memset(self->boneCells, -1, sizeof(int) * self->boneCount);
    self->columns = -1;
    self->rows = -1;
    for (row = 0; row < 75; row++) {
        for (column = 0; column < 75; column++) {
            int bone;

            sprintf(name, "board_%d_%d", column, row);
            bone = self->model->skeleton->FindBone(name);
            if (bone >= 0) {
                if (row > self->rows) {
                    self->rows = row;
                }
                if (column > self->columns) {
                    self->columns = column;
                }
            }
        }
    }
    self->rows++;
    self->columns++;
    self->cellCount = self->columns * self->rows;
    if (self->cellCount == 0) {
        self->cellCount = 1;
    }
    self->cells = new Cell_8226B918[self->cellCount];
    for (i = 0; i < self->cellCount; i++) {
        SetCoord(&self->cells[i].coord, 0.0f, 0.0f);
        SetZero(&self->cells[i].velocity);
        SetZero(&self->cells[i].force);
        fn_8280DD50(&self->cells[i].spin);
        self->cells[i].height = 0.0f;
        SetZero(&self->cells[i].normal);
        self->cells[i].normal.vector4_f32[1] = 1.0f;
        self->cells[i].owner = 0x80000000;
        self->cells[i].active = 0;
        self->cells[i].offset = 0.0f;
        self->cells[i].scale = 1.0f;
        self->cells[i].timer = 0.0f;
    }
    for (row = 0; row < self->rows; row++) {
        for (column = 0; column < self->columns; column++) {
            int index = row * self->columns + column;

            sprintf(cellName, "board_%d_%d", column, row);
            SetBoneCell(self, model->skeleton->FindBone(cellName), index);
            if (index >= 0 && index < self->cellCount) {
                Cell_8226B918 *cell = &self->cells[index];
                Pose_8226B918 *pose;
                Vec3_8226B918 axisX;
                Vec3_8226B918 axisY;
                Vec3_8226B918 axisZ;

                SetCoord(&cell->coord, (float)row, (float)column);
                pose = model->skeleton->GetPose();
                fn_8280DF98(&pose->rotation, &lbl_831D76F0, &axisY);
                fn_8280DF98(&pose->rotation, &lbl_831D76FC, &axisZ);
                fn_8280DF98(&pose->rotation, &lbl_831D7708, &axisX);
                fn_8280ACD8(cell);
                fn_8280D140(cell, &axisX);
                fn_8280D160(cell, &axisY);
                fn_8280D180(cell, &axisZ);
                cell->x = pose->x;
                cell->y = pose->y;
                cell->z = pose->z;
                fn_8280CED8(cell, cell->inverse);
            }
        }
    }
    SetArea(self, (float)self->columns, (float)self->rows);
}
