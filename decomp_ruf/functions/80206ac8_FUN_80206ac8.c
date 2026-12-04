// ===== 80206ac8 FUN_80206ac8 =====

undefined4 FUN_80206ac8(undefined4 param_1,int param_2)

{
  sbyte sVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  sVar1 = FUN_8015f2b0(-0x7fb60e50,param_2);
  if (((1 << sVar1 & 0x180000U) != 0) || (param_2 == 0x2e8)) {
    uVar2 = 1;
  }
  return uVar2;
}
