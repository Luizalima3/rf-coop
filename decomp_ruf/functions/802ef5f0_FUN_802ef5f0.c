// ===== 802ef5f0 FUN_802ef5f0 =====

void FUN_802ef5f0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar6 = param_2 * 0x20;
  uVar1 = param_3[1];
  *(undefined4 *)(iVar6 + iVar5) = *param_3;
  uVar2 = param_3[2];
  *(undefined4 *)(iVar5 + iVar6 + 4) = uVar1;
  uVar1 = param_3[3];
  uVar3 = param_3[4];
  iVar5 = *(int *)(param_1 + 4) + iVar6;
  uVar4 = param_3[5];
  *(undefined4 *)(iVar5 + 8) = uVar2;
  uVar2 = param_3[6];
  *(undefined4 *)(iVar5 + 0xc) = uVar1;
  uVar1 = param_3[7];
  iVar5 = *(int *)(param_1 + 4) + iVar6;
  *(undefined4 *)(iVar5 + 0x10) = uVar3;
  *(undefined4 *)(iVar5 + 0x14) = uVar4;
  iVar6 = *(int *)(param_1 + 4) + iVar6;
  *(undefined4 *)(iVar6 + 0x18) = uVar2;
  *(undefined4 *)(iVar6 + 0x1c) = uVar1;
  return;
}
