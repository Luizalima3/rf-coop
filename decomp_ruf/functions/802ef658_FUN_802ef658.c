// ===== 802ef658 FUN_802ef658 =====

void FUN_802ef658(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = (uint)*(byte *)(param_1 + 1);
  if (*(byte *)(param_1 + 1) < param_3) {
    uVar5 = param_3;
  }
  *(char *)(param_1 + 1) = (char)uVar5;
  iVar7 = 0;
  if ((int)param_3 < 1) {
    return;
  }
  do {
    iVar6 = *(int *)(param_1 + 4);
    uVar1 = param_2[1];
    *(undefined4 *)(iVar7 + iVar6) = *param_2;
    uVar2 = param_2[2];
    *(undefined4 *)(iVar6 + iVar7 + 4) = uVar1;
    uVar1 = param_2[3];
    uVar3 = param_2[4];
    iVar6 = *(int *)(param_1 + 4) + iVar7;
    uVar4 = param_2[5];
    *(undefined4 *)(iVar6 + 8) = uVar2;
    uVar2 = param_2[6];
    *(undefined4 *)(iVar6 + 0xc) = uVar1;
    uVar1 = param_2[7];
    param_2 = param_2 + 8;
    iVar6 = *(int *)(param_1 + 4) + iVar7;
    *(undefined4 *)(iVar6 + 0x10) = uVar3;
    *(undefined4 *)(iVar6 + 0x14) = uVar4;
    iVar6 = *(int *)(param_1 + 4) + iVar7;
    iVar7 = iVar7 + 0x20;
    *(undefined4 *)(iVar6 + 0x18) = uVar2;
    *(undefined4 *)(iVar6 + 0x1c) = uVar1;
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  return;
}
