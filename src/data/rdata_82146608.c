extern void ext_82DF9710(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82DFB4A0(void);
extern char ext_821465F0[];
extern char ext_821DAE28[];
extern char lbl_8323EC6C[];

const char sym_82146608[23] = "wheelBrakingProperties";

__declspec(align(2)) const char sym_82146620[23] = "isConnectedToHandbrake";

__declspec(align(2)) const char sym_82146638[21] = "minPedalInputToBlock";

__declspec(align(4)) const char sym_82146650[18] = "maxBreakingTorque";

__declspec(align(8)) const unsigned int lbl_82146668[18] = {
    (unsigned int)sym_82146650, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)sym_82146638, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000004u, 0x00000000u,
    (unsigned int)sym_82146620, 0x00000000u,
    0x00000000u, 0x01000000u,
    0x00000008u, 0x00000000u,
};

const unsigned int lbl_821466B0[13] = {
    (unsigned int)sym_82146608, (unsigned int)lbl_8323EC6C,
    0x00000000u, 0x16190000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821465F0, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_821DAE28,
};

const void *const sym_821466E4[4] = {
    (const void *)ext_82DF9710, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)fn_82DFB4A0,
};

const char sym_821466F4[45] = "hkpVehicleDefaultBrakeWheelBrakingProperties";

__declspec(align(4)) const char sym_82146724[23] = "hkpVehicleDefaultBrake";

__declspec(align(2)) const char sym_8214673C[14] = "clutchSlipRPM";
