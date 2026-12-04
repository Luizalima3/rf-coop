// ===== 8018a450 FUN_8018a450 =====

void FUN_8018a450(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x45c) != 0) {
    uVar2 = 0;
    piVar3 = &DAT_8033a9b8;
    do {
      piVar1 = *(int **)(param_1 + *piVar3 * 4 + 0x3fc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < 0x17);
  }
  return;
}
