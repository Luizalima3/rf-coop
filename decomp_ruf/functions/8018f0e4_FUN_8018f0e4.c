// ===== 8018f0e4 FUN_8018f0e4 =====

void FUN_8018f0e4(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_80255850(param_2);
  if (iVar2 != 0) {
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar2;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  if (param_3 == 0) {
    FUN_800b872c(-0x7fb79258);
  }
  else {
    FUN_800b8708(-0x7fb79258);
  }
  uVar1 = DAT_8036fff0;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036ffec;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_LAB_8036fff4;
  return;
}
