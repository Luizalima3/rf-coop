// ===== 8007b0f4 FUN_8007b0f4 =====

undefined4 * FUN_8007b0f4(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_3 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  else {
    puVar1 = (undefined4 *)*param_3;
  }
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[2] == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}
