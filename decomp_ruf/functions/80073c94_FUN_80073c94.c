// ===== 80073c94 FUN_80073c94 =====

void FUN_80073c94(void)

{
  int *piVar1;
  
  while (DAT_8046b7ec != 0) {
    piVar1 = *(int **)(DAT_8046b7e4 + 8);
    FUN_80073390(piVar1[0x97]);
    (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  FUN_8007ae84(&DAT_8046b7e4);
  return;
}
