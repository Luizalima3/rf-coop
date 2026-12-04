// ===== 801b2594 FUN_801b2594 =====

void FUN_801b2594(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x73c) = param_3;
  iVar2 = FUN_80255850(param_2);
  if (iVar2 != 0) {
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar2;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  uVar1 = DAT_803724dc;
  *(undefined4 *)(param_1 + 0x38) = DAT_803724d8;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_803724e0;
  return;
}
