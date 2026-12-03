extern "C" void fn_822337D0(void **);
extern "C" void fn_8289D6D0(void **, int);
extern "C" void fn_8289D7E8(void **, int);
extern "C" char lbl_82197080[];
extern "C" char lbl_82197760[];
extern "C" char lbl_82198348[];
extern "C" char lbl_821983E8[];
extern "C" char lbl_82198450[];
extern "C" char lbl_821B9610[];
// A second vtable whose contents the linker folded into lbl_821983E8: the original loads
// the address again instead of reusing the first one.
extern "C" char foldedVtable_82258E80[];

extern "C" void **fn_82258E80(void **self)
{
    fn_822337D0(self);
    *self = lbl_82198450;
    fn_8289D7E8(self + 0x7b, 0x10);
    self[0x7b] = lbl_821983E8;
    fn_8289D6D0(self + 0x90, 0);
    self[0x90] = lbl_82197080;
    fn_8289D7E8(self + 0xa5, 4);
    self[0xa5] = lbl_821B9610;
    fn_8289D7E8(self + 0xba, 4);
    self[0xba] = lbl_821B9610;
    fn_8289D7E8(self + 0xcf, 4);
    self[0xcf] = lbl_821B9610;
    fn_8289D7E8(self + 0xe4, 4);
    self[0xe4] = lbl_821B9610;
    fn_8289D6D0(self + 0xf9, 0);
    self[0xf9] = lbl_82197080;
    fn_8289D6D0(self + 0x10e, 0);
    self[0x10e] = lbl_82197080;
    fn_8289D7E8(self + 0x123, 5);
    self[0x123] = lbl_82198348;
    fn_8289D7E8(self + 0x138, 4);
    self[0x138] = lbl_82197760;
    fn_8289D7E8(self + 0x14d, 0x10);
    self[0x14d] = foldedVtable_82258E80;
    fn_8289D6D0(self + 0x162, 0);
    self[0x162] = lbl_82197080;
    fn_8289D6D0(self + 0x177, 0);
    self[0x177] = lbl_82197080;
    return self;
}
