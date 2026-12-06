typedef struct Player_82531C80 Player_82531C80;

typedef struct Players_82531C80 {
    char pad0[0x10];
    Player_82531C80 *players[2]; /* 0x10 */
} Players_82531C80;

typedef struct Profile_82531C80 {
    char data[0xb0];
} Profile_82531C80;

extern Players_82531C80 lbl_83280B88;
extern int fn_825602B8(unsigned int index);
extern void fn_82562820(Player_82531C80 *player, Profile_82531C80 *profile);
extern int fn_827EB678(Profile_82531C80 *profile, int a, int b, char *result);

int fn_82531C80(int a, int b)
{
    char result[16];
    Profile_82531C80 profile;
    int found;
    unsigned int i;

    found = 0;
    result[0] = 0;
    for (i = 0; i < 2; i++) {
        if (fn_825602B8(i) != 0) {
            fn_82562820(lbl_83280B88.players[i], &profile);
            found = found || fn_827EB678(&profile, a, b, result);
        }
    }
    return found;
}
