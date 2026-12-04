// ===== 80073c0c FUN_80073c0c =====

void FUN_80073c0c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adec;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    FUN_800cb5a8((int)(piVar1 + 0x20));
    (**(code **)(*piVar1 + 0x18))(piVar1);
    puVar3 = puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  return;
}
