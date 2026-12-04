// ===== 8017a420 FUN_8017a420 =====

uint FUN_8017a420(int param_1)

{
  uint uVar1;
  sbyte sVar2;
  byte bVar3;
  
  if (param_1 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1);
    if (((((1 << sVar2 & 0x1fU) == 0) &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x1ffe0U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x60000U) == 0)) &&
       (((sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x180000U) == 0 &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x400000U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x200000U) == 0)))) {
      uVar1 = 0;
    }
    else {
      bVar3 = FUN_8015f2d0(-0x7fb60e50,param_1);
      uVar1 = countLeadingZeros((uint)bVar3);
      uVar1 = uVar1 >> 5;
    }
  }
  return uVar1;
}
