// ===== 80074d38 FUN_80074d38 =====

void FUN_80074d38(void)

{
  int *piVar1;
  
  while (DAT_8046ae1c != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)&DAT_8046ae14);
    FUN_8007aff0(&DAT_8046adec,(int *)piVar1[0x3f]);
    FUN_800cb5a8((int)(piVar1 + 0x20));
    (**(code **)(*piVar1 + 0x18))(piVar1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  return;
}
