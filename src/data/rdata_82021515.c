extern const unsigned char ext_821D20F4[];

#pragma pack(push, 1)

struct OcclusionTypeInfo {
    unsigned char prefix[3];
    const void *locator;
};

#pragma pack(pop)

__declspec(align(1)) const struct OcclusionTypeInfo lbl_82021515 = {{0}, ext_821D20F4};
