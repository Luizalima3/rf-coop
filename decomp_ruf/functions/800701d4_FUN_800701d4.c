// ===== 800701d4 FUN_800701d4 =====

void FUN_800701d4(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_2 + 0x3c);
  iVar5 = *(int *)(param_2 + 0x38);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  *(int *)(param_1 + 0x4c) = param_2;
  *(int *)(param_1 + 0x60) = iVar5 + iVar4 * param_3;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  return;
}
