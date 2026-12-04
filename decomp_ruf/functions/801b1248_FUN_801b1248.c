// ===== 801b1248 FUN_801b1248 =====

undefined4 FUN_801b1248(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (DAT_805706e8 == 0x36) {
    puVar2 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    do {
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      piVar3 = (int *)puVar2[2];
      puVar2 = (undefined4 *)*puVar2;
    } while (piVar3[0x21] != 0xd6da);
    (**(code **)(*piVar3 + 0x4c))(piVar3,1);
    uVar1 = FUN_801f196c((int)piVar3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
