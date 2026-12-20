typedef struct Joint_824A5B50 {
    char pad[0x30];
    int tracking;
    char pad34[0xc];
} Joint_824A5B50;

typedef struct Pose_824A5B50 {
    char pad[0x40];
    const Joint_824A5B50 *joints;
} Pose_824A5B50;

typedef struct Check_824A5B50 {
    char pad[0x40];
    int legs;
    int pad44;
    int arms;
} Check_824A5B50;

int fn_824A5B50(const Check_824A5B50 *self, const Pose_824A5B50 *pose)
{
    const Joint_824A5B50 *p = pose->joints;
    int valid = p[6].tracking > 0;
    valid &= p[10].tracking > 0;
    valid &= p[2].tracking > 0;
    valid &= p[3].tracking > 0;
    if (self->arms) {
        valid &= p[12].tracking > 0;
        valid &= p[16].tracking > 0;
        valid &= p[4].tracking > 0;
        valid &= p[8].tracking > 0;
        valid &= p[2].tracking > 0;
    }
    if (self->legs) {
        valid &= p[14].tracking > 0;
        valid &= p[18].tracking > 0;
        valid &= p[12].tracking > 0;
        valid &= p[16].tracking > 0;
        valid &= p[13].tracking > 0;
        valid &= p[17].tracking > 0;
    }
    return valid;
}
