// ===== 800d58e4 FUN_800d58e4 =====

undefined4 FUN_800d58e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 < 0) || (iVar1 = FUN_800d56bc(param_1), iVar1 <= param_2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + param_2 * 4 + 0x480);
  }
  return uVar2;
}
