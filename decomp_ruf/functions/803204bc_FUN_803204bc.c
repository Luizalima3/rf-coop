// ===== 803204bc FUN_803204bc =====

void FUN_803204bc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return;
}
