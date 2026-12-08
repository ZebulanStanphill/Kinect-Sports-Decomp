extern void ext_825A3220(void);
extern void ext_82D94090(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_8213A040[];
extern char ext_8213CD90[];
extern char ext_821D85A0[];

const char sym_8213CDB8[15] = "velocityTarget";

__declspec(align(2)) const unsigned int lbl_8213CDC8[19] = {
    (unsigned int)ext_8213A040, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)sym_8213CDB8, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_8213CD90, 0x00000000u,
    0x00000000u, 0x01000000u,
    0x0000001Cu, 0x00000000u,
    (unsigned int)ext_821D85A0,
};

const void *const sym_8213CE14[4] = {
    (const void *)ext_825A3220, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_82D94090,
};

const char sym_8213CE24[27] = "hkpVelocityConstraintMotor";

__declspec(align(2)) const char sym_8213CE40[23] = "initialSteeringAxisInB";
