// ===== 800cf718 FUN_800cf718 =====

uint FUN_800cf718(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    puVar1 = FUN_8007b0f4(&DAT_804b14d4,param_1,(undefined4 *)0x0);
    uVar2 = (-(int)puVar1 | (uint)puVar1) >> 0x1f;
  }
  else if (*(int *)(param_1 + 4) == 1) {
    puVar1 = FUN_8007b0f4(&DAT_804b14fc,param_1,(undefined4 *)0x0);
    uVar2 = (-(int)puVar1 | (uint)puVar1) >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
