typedef struct AvatarSet_8228B150 {
    char pad0[0x11f0];
    int difficultySource;
    char pad1[0x122c - 0x11f4];
    int maleAvatars;
    int femaleAvatars;
    unsigned int maleCount;
    unsigned int femaleCount;
} AvatarSet_8228B150;

extern unsigned int fn_82484768(int source);
extern int fn_8251F720(void *name, int flags);
extern unsigned int fn_8251FBA8(int handle);
extern void fn_82520158(const char *key, void *out, int flags);

void fn_8228B150(AvatarSet_8228B150 *self)
{
    int male;
    int female;

    switch (fn_82484768(self->difficultySource)) {
    case 3:
        fn_82520158("ExpertMaleAvatars", &male, 0);
        fn_82520158("ExpertFemaleAvatars", &female, 0);
        break;
    case 2:
        fn_82520158("HardMaleAvatars", &male, 0);
        fn_82520158("HardFemaleAvatars", &female, 0);
        break;
    case 1:
        fn_82520158("NormalMaleAvatars", &male, 0);
        fn_82520158("NormalFemaleAvatars", &female, 0);
        break;
    case 0:
        fn_82520158("EasyMaleAvatars", &male, 0);
        fn_82520158("EasyFemaleAvatars", &female, 0);
        break;
    }
    self->maleAvatars = fn_8251F720(&male, 0);
    self->femaleAvatars = fn_8251F720(&female, 0);
    self->maleCount = fn_8251FBA8(self->maleAvatars) / 0x24;
    self->femaleCount = fn_8251FBA8(self->femaleAvatars) / 0x24;
}
