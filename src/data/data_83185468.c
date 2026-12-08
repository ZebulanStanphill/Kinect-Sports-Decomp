extern void ext_82DE4A50(void);
extern void ext_82DE4A78(void);
extern void fn_82DE4A20(void);
extern void fn_82DE4A38(void);
extern char ext_82144334[];
extern char ext_82144340[];
extern char ext_8214435C[];
extern char ext_821CA7B4[];

const void *lbl_83185468[4] = {
    (const void *)ext_82144340, 0,
    (const void *)fn_82DE4A20, 0,
};

const void *lbl_83185478[4] = {
    (const void *)ext_8214435C, 0,
    (const void *)fn_82DE4A38, 0,
};

const void *lbl_83185488[4] = {
    (const void *)ext_821CA7B4, (const void *)ext_82DE4A78,
    (const void *)ext_82DE4A50, (const void *)ext_82144334,
};
