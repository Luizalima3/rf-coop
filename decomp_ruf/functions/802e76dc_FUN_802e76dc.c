// ===== 802e76dc FUN_802e76dc =====

void FUN_802e76dc(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  *(undefined1 *)(param_1 + 0x18) = *param_2;
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  *(undefined1 *)(param_1 + 0x1a) = uVar2;
  *(undefined1 *)(param_1 + 0x1b) = uVar3;
  *(undefined1 *)(param_1 + 0x1c) = uVar4;
  *(undefined1 *)(param_1 + 0x1d) = uVar5;
  *(undefined1 *)(param_1 + 0x1e) = uVar6;
  *(undefined1 *)(param_1 + 0x1f) = uVar7;
  FUN_802e1e28(param_1);
  return;
}
