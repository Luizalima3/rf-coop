// ===== 800cf790 FUN_800cf790 =====

bool FUN_800cf790(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_8007b0f4((undefined4 *)&DAT_804b1524,param_1,(undefined4 *)0x0);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_8007b03c((int *)&DAT_804b1524,param_1);
  }
  return puVar1 == (undefined4 *)0x0;
}
