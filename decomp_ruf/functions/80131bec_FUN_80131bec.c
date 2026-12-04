// ===== 80131bec FUN_80131bec =====

undefined4 FUN_80131bec(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  sbyte sVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = 1;
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 8) {
    uVar5 = (uint)*(ushort *)(param_2 + 0xbc);
    if (uVar5 == 0x2e8) {
      bVar1 = true;
    }
    else {
      sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5);
      if (((((1 << sVar3 & 0x60000U) == 0) &&
           (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x180000U) == 0)) &&
          (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x400000U) == 0)) &&
         (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x200000U) == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      uVar4 = 0;
    }
  }
  else if (iVar2 < 8) {
    if (iVar2 < 6) {
      if (-1 < iVar2) {
        uVar5 = (uint)*(ushort *)(param_2 + 0xbc);
        if (uVar5 == 0x2e8) {
          bVar1 = true;
        }
        else {
          sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5);
          if ((((1 << sVar3 & 0x60000U) == 0) &&
              (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x180000U) == 0)) &&
             ((sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x400000U) == 0 &&
              (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x200000U) == 0)))) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
        }
        if (!bVar1) {
          uVar4 = 0;
        }
      }
    }
    else {
      uVar5 = (uint)*(ushort *)(param_2 + 0xbc);
      if (uVar5 == 0x2e8) {
        bVar1 = true;
      }
      else {
        sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5);
        if (((((1 << sVar3 & 0x1fU) == 0) &&
             (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x1ffe0U) == 0)) &&
            (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x60000U) == 0)) &&
           (((sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x180000U) == 0 &&
             (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x400000U) == 0)) &&
            (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x200000U) == 0)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      if (!bVar1) {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}
