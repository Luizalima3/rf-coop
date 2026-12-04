// ===== 801b12e8 FUN_801b12e8 =====

void FUN_801b12e8(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_805706e8 == 0x36) {
    puVar3 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      piVar1 = (int *)puVar3[2];
      puVar3 = puVar2;
      if ((0xd6d9 < piVar1[0x21]) && (piVar1[0x21] < 0xd6df)) {
        (**(code **)(*piVar1 + 0x4c))(piVar1,param_1);
      }
    }
  }
  return;
}
