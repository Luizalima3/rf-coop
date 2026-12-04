// ===== 801d594c FUN_801d594c =====

void FUN_801d594c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = FUN_801d4e14(*(int *)(param_1 + 8),200);
  iVar7 = *(int *)(iVar7 + 0x50);
  uVar1 = *(undefined4 *)(iVar7 + 0xc);
  uVar2 = *(undefined4 *)(iVar7 + 0x1c);
  uVar3 = *(undefined4 *)(iVar7 + 0x2c);
  iVar7 = FUN_801d4e14(*(int *)(param_1 + 8),0xc9);
  iVar8 = *(int *)(iVar7 + 0x50);
  iVar7 = *(int *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(iVar8 + 0xc);
  uVar5 = *(undefined4 *)(iVar8 + 0x1c);
  uVar6 = *(undefined4 *)(iVar8 + 0x2c);
  *(undefined4 *)(iVar7 + 0x3c) = uVar1;
  *(undefined4 *)(iVar7 + 0x40) = uVar2;
  *(undefined4 *)(iVar7 + 0x44) = uVar3;
  *(undefined4 *)(iVar7 + 0x48) = uVar4;
  *(undefined4 *)(iVar7 + 0x4c) = uVar5;
  *(undefined4 *)(iVar7 + 0x50) = uVar6;
  return;
}
