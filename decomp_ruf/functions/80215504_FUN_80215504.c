// ===== 80215504 FUN_80215504 =====

undefined4 FUN_80215504(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3dc);
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  return uVar1;
}
