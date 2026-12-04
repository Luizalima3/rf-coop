// ===== 8017a5b4 FUN_8017a5b4 =====

undefined4 FUN_8017a5b4(int param_1)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_1 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1);
    if (((1 << sVar2 & 0x80000U) == 0) &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x200000U) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
