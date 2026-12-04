// ===== 80045d98 FUN_80045d98 =====

undefined4
FUN_80045d98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  if (DAT_80571040 == 0) {
    uVar1 = 0;
  }
  else if (DAT_803c1de0 == 0) {
    FUN_8000443c(-0x7fc3e240,0,0xc);
    FUN_8000443c(-0x7fc3e234,0,0x10);
    iVar2 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_80234db8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_803c1d40,&DAT_803c1f40,0x80,0,&LAB_80045d84,2,in_r9,in_r10);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
        DAT_80571074 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
