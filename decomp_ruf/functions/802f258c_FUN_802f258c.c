// ===== 802f258c FUN_802f258c =====

void FUN_802f258c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_8022c2b0();
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  *puVar2 = 0;
  puVar2[1] = 0;
  piVar1 = FUN_802f46b8();
  FUN_802f4c2c(piVar1,(int)puVar2);
  FUN_8022c2d8();
  return;
}
