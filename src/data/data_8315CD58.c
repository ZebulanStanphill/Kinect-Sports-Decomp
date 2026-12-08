extern void IoInvalidDeviceRequest(void);
extern void NtClose(void);
extern void NtCreateFile(void);
extern void NtDuplicateObject(void);
extern void NtOpenFile(void);
extern void NtQueryDirectoryFile(void);
extern void NtQueryFullAttributesFile(void);
extern void NtQueryInformationFile(void);
extern void NtQueryVolumeInformationFile(void);
extern void NtReadFile(void);
extern void NtReadFileScatter(void);
extern void NtSetInformationFile(void);
extern void StfsControlDevice(void);
extern void StfsCreateDevice(void);
extern void fn_82A1D7A0(void);
extern void fn_82A2BDA0(void);
extern void fn_82A2C0F8(void);
extern void fn_82A2C180(void);
extern void fn_82A2CCF0(void);
extern void fn_82A2D0C8(void);
extern void fn_82A2E318(void);
extern void fn_82A2E448(void);
extern void fn_82A2E560(void);
extern void fn_82A2E648(void);
extern void fn_82A2F848(void);
extern void fn_82A2FF30(void);
extern void fn_82A30AE0(void);
extern void fn_82A30D88(void);
extern void fn_82A31070(void);
extern void fn_82A31678(void);
extern void fn_82A31D48(void);
extern char ext_8207F71C[];
extern char ext_8207F72C[];
extern char ext_8207F738[];
extern char ext_8207F744[];
extern char ext_8207F750[];
extern char ext_8207F75C[];
extern char ext_8207F768[];
extern char ext_8207F774[];
extern char ext_8207F780[];
extern char ext_8207F78C[];
extern char ext_8207F79C[];
extern char ext_8207F7AC[];
extern char ext_8207F7C0[];
extern char ext_8207F7D0[];
extern char ext_8207F7DC[];
extern char ext_8207F7E8[];
extern char ext_8207F7F8[];
extern char ext_8207F808[];
extern char ext_8207F814[];
extern char ext_8207F824[];
extern char ext_8207F834[];
extern char ext_8207F840[];
extern char ext_8207F850[];
extern char ext_8207F85C[];
extern char ext_8207F868[];
extern char ext_8207F878[];
extern char ext_8207F888[];
extern char ext_8207F894[];
extern char ext_8207F8A0[];
extern char ext_8207F8B0[];
extern char ext_8207F8B8[];
extern char ext_8207F8CC[];
extern char ext_820886E8[];
extern char ext_82089260[];

extern unsigned int lbl_8315D238[5];
extern const void *lbl_8315D254[2];
extern const void *lbl_8315D264[2];
extern unsigned int lbl_8315D2B0[5];
extern const void *lbl_8315D2C4[2];

unsigned int lbl_8315CD58[256] = {
    0x01020000u, (unsigned int)ext_8207F8CC,
    0x99003000u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x02010000u, (unsigned int)ext_8207F8B8,
    0xED1C2400u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x03030000u, (unsigned int)ext_8207F8B0,
    0xA8E61D00u, 0x00000000u,
    0x40000000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x04070000u, (unsigned int)ext_8207F8A0,
    0xFFF20000u, 0x00000000u,
    0x40000000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x05060000u, (unsigned int)ext_8207F894,
    0xD3F9BC00u, 0x00000000u,
    0x401C0000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x06050000u, (unsigned int)ext_8207F888,
    0xFEF8BD00u, 0x00000000u,
    0x401C0000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x07040000u, (unsigned int)ext_8207F878,
    0x22B14C00u, 0x00000000u,
    0x40000000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x080B0000u, (unsigned int)ext_8207F868,
    0xFFC20E00u, 0x00000000u,
    0x3FFCCCCCu, 0xCCCCCCCDu,
    0xFFFFFFFFu, 0x00000000u,
    0x090A0000u, (unsigned int)ext_8207F85C,
    0x9DBB6100u, 0x00000000u,
    0x40180000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x0A090000u, (unsigned int)ext_8207F850,
    0xB5A5D500u, 0x00000000u,
    0x40180000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x0B080000u, (unsigned int)ext_8207F840,
    0x00B7EF00u, 0x00000000u,
    0x3FFCCCCCu, 0xCCCCCCCDu,
    0xFFFFFFFFu, 0x00000000u,
    0x0C0F0000u, (unsigned int)ext_8207F834,
    0xFF7E0000u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x0D0E0000u, (unsigned int)ext_8207F824,
    0x6F319800u, 0x00000000u,
    0x40140000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x0E0D0000u, (unsigned int)ext_8207F814,
    0x2F369900u, 0x00000000u,
    0x40140000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x0F0C0000u, (unsigned int)ext_8207F808,
    0x4D6DF300u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x10110000u, (unsigned int)ext_8207F7F8,
    0x9C5A3C00u, 0x00000000u,
    0x40100000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x11100000u, (unsigned int)ext_8207F7E8,
    0xFFA3B100u, 0x00000000u,
    0x40100000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x12130000u, (unsigned int)ext_8207F7DC,
    0xE5AA7A00u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x13120000u, (unsigned int)ext_8207F7D0,
    0xF5E49C00u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x14150000u, (unsigned int)ext_8207F7C0,
    0x00562800u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x15140000u, (unsigned int)ext_8207F7AC,
    0x56003E00u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x16170000u, (unsigned int)ext_8207F79C,
    0x4F542100u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x17160000u, (unsigned int)ext_8207F78C,
    0x214F5400u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x18190000u, (unsigned int)ext_8207F780,
    0x54212A00u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x19180000u, (unsigned int)ext_8207F774,
    0x21215400u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x1A1B0000u, (unsigned int)ext_8207F768,
    0x45215400u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x1B1A0000u, (unsigned int)ext_8207F75C,
    0x54214F00u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x1C1D0000u, (unsigned int)ext_8207F750,
    0xFE5EC100u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x1D1C0000u, (unsigned int)ext_8207F744,
    0x68FEDE00u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x1E1F0000u, (unsigned int)ext_8207F738,
    0xFF7A9200u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x1F1E0000u, (unsigned int)ext_8207F72C,
    0x56FF8E00u, 0x00000000u,
    0x3FF80000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
    0x20200000u, (unsigned int)ext_8207F71C,
    0x0000FF00u, 0x00000000u,
    0x40240000u, 0x00000000u,
    0xFFFFFFFFu, 0x00000000u,
};

unsigned char lbl_8315D158[40] = {
    0x00, 0x00, 0x00, 0x4C, 0x00, 0x00, 0x00, 0x02, 0x40, 0xF3, 0xD8, 0x14,
    0x00, 0x00, 0x00, 0x00, 0x40, 0x2E, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x2E, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3F, 0xC9, 0x99, 0x99,
    0x99, 0x99, 0x99, 0x9A,
};

unsigned char lbl_8315D180[40] = {
    0x00, 0x00, 0x00, 0x7F, 0x00, 0x00, 0x00, 0x02, 0x41, 0x03, 0xD8, 0x14,
    0x00, 0x00, 0x00, 0x00, 0x40, 0x24, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x24, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3F, 0xC3, 0x33, 0x33,
    0x33, 0x33, 0x33, 0x33,
};

unsigned int lbl_8315D1A8[34] = {
    0x42990000u, 0x42990000u,
    0x42990000u, 0x42990000u,
    0x42990000u, 0x42990000u,
    0x42990000u, 0x42990000u,
    0x42990000u, 0x42990000u,
    0x42990000u, 0x42990000u,
    0x42FF0000u, 0x42FF0000u,
    0x42990000u, 0x42FF0000u,
    0x42FF0000u, 0x42FF0000u,
    0x42FF0000u, 0x42990000u,
    0x42990000u, 0x42990000u,
    0x42990000u, 0x42990000u,
    0x42990000u, 0x42FF0000u,
    0x42FF0000u, 0x42990000u,
    0x42990000u, 0x42FF0000u,
    0x42FF0000u, 0x00000000u,
    0x000A000Bu, (unsigned int)ext_820886E8,
};

unsigned char lbl_8315D230[8] = {
    0x01, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00,
};

unsigned int lbl_8315D238[5] = {
    (unsigned int)lbl_8315D238, (unsigned int)lbl_8315D238,
    0xFFFFFFFFu, 0x00000000u,
    0x00000000u,
};

unsigned char lbl_8315D24C[8] = {
    0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

const void *lbl_8315D254[2] = {
    (const void *)lbl_8315D254, (const void *)lbl_8315D254,
};

unsigned char lbl_8315D25C[8] = {
    0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

const void *lbl_8315D264[2] = {
    (const void *)lbl_8315D264, (const void *)lbl_8315D264,
};

unsigned int lbl_8315D26C[14] = {
    (unsigned int)fn_82A1D7A0, 0x6F000000u,
    0x00000000u, 0x00000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)StfsCreateDevice, (unsigned int)StfsControlDevice,
    0x00000000u, 0xF0010000u,
    (unsigned int)fn_82A2E448, (unsigned int)fn_82A2BDA0,
    (unsigned int)fn_82A31678, (unsigned int)fn_82A2C180,
};

unsigned char lbl_8315D2A4[4] = {
    0x00, 0x00, 0x00, 0x01,
};

unsigned char lbl_8315D2A8[8] = {
    0x01, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00,
};

unsigned int lbl_8315D2B0[5] = {
    (unsigned int)lbl_8315D2B0, (unsigned int)lbl_8315D2B0,
    0xFFFFFFFFu, 0x00000000u,
    0x00000000u,
};

const void *lbl_8315D2C4[2] = {
    (const void *)lbl_8315D2C4, (const void *)lbl_8315D2C4,
};

unsigned char lbl_8315D2CC[4] = {
    0x00, 0x00, 0x00, 0x10,
};

unsigned char lbl_8315D2D0[8] = {
    0x00, 0x01, 0x00, 0x00, 0x06, 0x40, 0x00, 0x00,
};

unsigned int lbl_8315D2D8[5] = {
    0xF0010000u, (unsigned int)fn_82A2E448,
    (unsigned int)fn_82A2BDA0, (unsigned int)fn_82A31678,
    (unsigned int)fn_82A2C180,
};

unsigned char lbl_8315D2EC[4] = {
    0x60, 0x93, 0x00, 0x00,
};

unsigned char lbl_8315D2F0[8] = {
    0x00, 0x00, 0x00, 0x02, 0xFA, 0xFF, 0xC1, 0x6C,
};

const void *lbl_8315D2F8[1] = {
    (const void *)ext_82089260,
};

unsigned char MmHeapSegmentReserve[4] = {
    0x00, 0x10, 0x00, 0x00,
};

unsigned char MmHeapSegmentCommit[4] = {
    0x00, 0x02, 0x00, 0x00,
};

unsigned char MmHeapDeCommitTotalFreeThreshold[4] = {
    0x00, 0x01, 0x00, 0x00,
};

unsigned char MmHeapDeCommitFreeBlockThreshold[4] = {
    0x00, 0x01, 0x00, 0x00,
};

const void *lbl_8315D30C[14] = {
    0, 0,
    (const void *)fn_82A2C0F8, (const void *)fn_82A2D0C8,
    (const void *)fn_82A2D0C8, (const void *)fn_82A2D0C8,
    (const void *)fn_82A2D0C8, (const void *)fn_82A2D0C8,
    (const void *)fn_82A2D0C8, (const void *)fn_82A2D0C8,
    (const void *)fn_82A2D0C8, (const void *)fn_82A2D0C8,
    (const void *)IoInvalidDeviceRequest, (const void *)fn_82A2D0C8,
};

const void *lbl_8315D344[11] = {
    (const void *)fn_82A31070, (const void *)fn_82A2E318,
    (const void *)fn_82A2FF30, (const void *)fn_82A30AE0,
    (const void *)fn_82A2E560, (const void *)fn_82A31D48,
    (const void *)fn_82A2E648, (const void *)fn_82A2CCF0,
    (const void *)fn_82A2F848, 0,
    (const void *)fn_82A30D88,
};

unsigned char lbl_8315D370[48] = {
    0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x03,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x03,
};

const void *lbl_8315D3A0[12] = {
    0, (const void *)NtClose,
    (const void *)NtDuplicateObject, (const void *)NtCreateFile,
    (const void *)NtReadFile, (const void *)NtReadFileScatter,
    (const void *)NtQueryDirectoryFile, (const void *)NtQueryVolumeInformationFile,
    (const void *)NtQueryInformationFile, (const void *)NtSetInformationFile,
    (const void *)NtOpenFile, (const void *)NtQueryFullAttributesFile,
};

const void *lbl_8315D3D0[2] = {
    (const void *)lbl_8315D3A0, 0,
};
