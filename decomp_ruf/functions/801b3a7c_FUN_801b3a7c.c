// ===== 801b3a7c FUN_801b3a7c =====

int FUN_801b3a7c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = &DAT_80571388;
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      puVar1 = &DAT_80571380;
    }
  }
  else if (param_1 < 3) {
    puVar1 = &DAT_80571390;
  }
  return (int)puVar1;
}
