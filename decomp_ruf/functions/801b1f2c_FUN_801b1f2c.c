// ===== 801b1f2c FUN_801b1f2c =====

undefined4 FUN_801b1f2c(int param_1)

{
  undefined4 uVar1;
  
  FUN_800b8708(-0x7fb79258);
  uVar1 = DAT_80372470;
  *(undefined4 *)(param_1 + 0x38) = DAT_8037246c;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_80372474;
  return 1;
}
