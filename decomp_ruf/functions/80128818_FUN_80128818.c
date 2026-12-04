// ===== 80128818 FUN_80128818 =====

undefined4 FUN_80128818(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  sbyte sVar2;
  char cVar3;
  
  if (param_2 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2);
    if (((((1 << sVar2 & 0x1fU) == 0) &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x1ffe0U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x60000U) == 0)) &&
       (((sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x180000U) == 0 &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x400000U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x200000U) == 0)))) {
      uVar1 = 0;
    }
    else {
      cVar3 = FUN_8015f2d0(-0x7fb60e50,param_2);
      if (cVar3 == '\0') {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
