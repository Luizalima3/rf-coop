// ===== 801b1e74 FUN_801b1e74 =====

undefined4 FUN_801b1e74(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x78) = 0x708;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  uVar1 = DAT_80372458;
  *(undefined4 *)(param_1 + 0x38) = DAT_80372454;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8037245c;
  FUN_801b10dc(1);
  return 1;
}
