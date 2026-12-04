// ===== 80070108 FUN_80070108 =====

void FUN_80070108(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x4c) = param_2;
  *(uint *)(param_1 + 0x5c) = param_3;
  iVar4 = FUN_80031cf8(param_2,param_3);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  *(int *)(param_1 + 0x60) = iVar4;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  return;
}
