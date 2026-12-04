// ===== 800b0cf4 FUN_800b0cf4 =====

undefined4 FUN_800b0cf4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x364);
  *(undefined4 *)(param_1 + 0x364) = param_2;
  return uVar1;
}
