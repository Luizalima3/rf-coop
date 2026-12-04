// ===== 8030368c FUN_8030368c =====

void FUN_8030368c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_30;
  
  uVar10 = FUN_802559fc();
  iVar1 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  iVar9 = param_3 + param_4;
  local_48 = param_3;
  iVar2 = FUN_803039f0(iVar1,iVar6,&local_48,iVar9);
  if (iVar2 != 0) {
    iVar2 = FUN_803014c4(iVar6);
    uVar7 = iVar2 * 8 + local_48 + 7 & 0xfffffffc;
    if ((int)(uVar7 - iVar9) < 1) {
      *(uint *)(iVar1 + 0x14) = local_48;
      local_48 = uVar7;
      uVar3 = FUN_803014c4(iVar6);
      iVar2 = 0;
      **(undefined4 **)(iVar1 + 0x14) = uVar3;
      for (uVar7 = 0; uVar7 < **(uint **)(iVar1 + 0x14); uVar7 = uVar7 + 1) {
        *(undefined4 *)((int)*(uint **)(iVar1 + 0x14) + iVar2 + 4) = 0;
        iVar4 = *(int *)(iVar1 + 0x14) + iVar2;
        iVar2 = iVar2 + 8;
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      bVar5 = FUN_80301514(iVar6,&local_44);
      uVar7 = local_48;
      if (bVar5) {
        uVar8 = local_44 * 0x4c0 + local_48 + 3 & 0xfffffffc;
        if (0 < (int)(uVar8 - iVar9)) goto LAB_8030390c;
        FUN_8022d56c((int *)(iVar1 + 0x50));
        FUN_802faa98((int *)(iVar1 + 0x40),uVar7,local_44 * 0x4c0,0x4c0);
        FUN_8022d648((int *)(iVar1 + 0x50));
        uVar7 = local_3c * 0x10c0 + uVar8;
        local_48 = uVar8;
        if (0 < (int)(uVar7 - iVar9)) goto LAB_8030390c;
        FUN_8022d56c((int *)(iVar1 + 0x78));
        FUN_802faa98((int *)(iVar1 + 0x68),uVar8,local_3c * 0x10c0,0x10c0);
        FUN_8022d648((int *)(iVar1 + 0x78));
        uVar8 = local_30 * 0x240 + uVar7;
        local_48 = uVar7;
        if (0 < (int)(uVar8 - iVar9)) goto LAB_8030390c;
        FUN_8022d56c((int *)(iVar1 + 0xa0));
        FUN_802faa98((int *)(iVar1 + 0x90),uVar7,local_30 * 0x240,0x240);
        FUN_8022d648((int *)(iVar1 + 0xa0));
        local_48 = uVar8;
        if (0 < (int)((local_40 * 0xf8 + uVar8) - iVar9)) goto LAB_8030390c;
        FUN_802fc254(iVar1 + 0xb8,uVar8,local_40 * 0xf8);
      }
      *(int *)(iVar1 + 0x10) = iVar6;
      *(uint *)(iVar1 + 0xe0) = param_3;
      *(int *)(iVar1 + 0xe4) = param_4;
    }
  }
LAB_8030390c:
  FUN_80255a48();
  return;
}
