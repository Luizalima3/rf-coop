// ===== 80118cf0 FUN_80118cf0 =====

undefined4 FUN_80118cf0(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (DAT_8049912e == '!') {
    uVar1 = 0;
  }
  else {
    if ((int)param_1 < 0) {
      param_1 = FUN_800a51f8(0x10,0xffffffff);
    }
    if ((int)param_2 < 0) {
      param_2 = FUN_800a51f8(0x12,0xffffffff);
    }
    uVar1 = 0;
    if ((param_1 == DAT_80499131) && (param_2 == DAT_80499130)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
