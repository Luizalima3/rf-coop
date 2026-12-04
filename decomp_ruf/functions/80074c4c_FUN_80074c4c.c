// ===== 80074c4c FUN_80074c4c =====

void FUN_80074c4c(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (DAT_8046ada4 != 0) {
    piVar2 = (int *)FUN_8007b09c(&DAT_8046ad9c);
    FUN_8007aff0(&DAT_8046ad74,(int *)piVar2[0x57]);
    if (piVar2[0x56] != 0) {
      FUN_8007aff0((int *)(piVar2[0x56] + 0xd8),(int *)piVar2[0x58]);
    }
    puVar4 = DAT_8046ad24;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      piVar1 = puVar4 + 2;
      puVar4 = puVar3;
      if (*(int **)(*piVar1 + 0x2c) == piVar2) {
        *(undefined4 *)(*piVar1 + 0x2c) = 0;
      }
    }
    (**(code **)(*piVar2 + 0x18))(piVar2);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,1);
    }
  }
  return;
}
