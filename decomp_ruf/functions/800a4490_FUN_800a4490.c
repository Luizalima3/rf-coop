// ===== 800a4490 FUN_800a4490 =====

void FUN_800a4490(int param_1)

{
  int iVar1;
  
  if (((param_1 == 0x18) && (iVar1 = FUN_8014d9a4(0x35), iVar1 == 0)) &&
     (DAT_80486438 != (int *)0x0)) {
    (**(code **)(*DAT_80486438 + 0x68))(DAT_80486438,0);
  }
  FUN_800a41b4(param_1);
  return;
}
