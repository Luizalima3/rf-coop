// ===== 800318a8 FUN_800318a8 =====

void FUN_800318a8(int param_1,uint param_2)

{
  uint *puVar1;
  
  FUN_8007b194(param_1);
  if ((param_2 & 1) != 0) {
    puVar1 = (uint *)(param_1 + 0x78);
    if (*(int *)(param_1 + 0x78) == 0) {
      puVar1 = (uint *)0x0;
    }
    if (puVar1 != (uint *)0x0) {
      FUN_800317e0(param_1,puVar1);
    }
  }
  if ((param_2 & 2) != 0) {
    puVar1 = (uint *)(param_1 + 0x80);
    if (*(int *)(param_1 + 0x80) == 0) {
      puVar1 = (uint *)0x0;
    }
    if (puVar1 != (uint *)0x0) {
      FUN_800317e0(param_1,puVar1);
    }
  }
  if ((param_2 & 4) != 0) {
    puVar1 = (uint *)(param_1 + 0x88);
    if (*(int *)(param_1 + 0x88) == 0) {
      puVar1 = (uint *)0x0;
    }
    if (puVar1 != (uint *)0x0) {
      FUN_80044e3c(1,0,3);
      FUN_800317e0(param_1,puVar1);
      FUN_80044e3c(1,1,3);
    }
  }
  thunk_FUN_800401d0();
  return;
}
