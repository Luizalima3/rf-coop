// ===== 80128ca0 FUN_80128ca0 =====

undefined4 FUN_80128ca0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_2 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2);
    if (((1 << sVar2 & 0x80000U) == 0) &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x200000U) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
