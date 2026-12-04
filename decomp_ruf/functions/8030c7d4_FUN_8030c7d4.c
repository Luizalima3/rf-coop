// ===== 8030c7d4 FUN_8030c7d4 =====

void FUN_8030c7d4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  iVar5 = param_1 + param_2 * 0x18;
  uVar3 = param_3[3];
  *(undefined4 *)(iVar5 + 0x2c) = *param_3;
  uVar4 = param_3[4];
  *(undefined4 *)(iVar5 + 0x30) = uVar1;
  uVar1 = param_3[5];
  *(undefined4 *)(iVar5 + 0x34) = uVar2;
  *(undefined4 *)(iVar5 + 0x38) = uVar3;
  *(undefined4 *)(iVar5 + 0x3c) = uVar4;
  *(undefined4 *)(iVar5 + 0x40) = uVar1;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x3c;
  return;
}
