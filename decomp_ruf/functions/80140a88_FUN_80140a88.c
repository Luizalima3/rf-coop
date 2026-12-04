// ===== 80140a88 FUN_80140a88 =====

undefined4 FUN_80140a88(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x120) == 0) || (*(int *)(param_1 + 0x120) == 2)) {
    *(undefined4 *)(param_1 + 0x120) = 2;
    FUN_8010a74c(-0x7fb46260,0x1067);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
