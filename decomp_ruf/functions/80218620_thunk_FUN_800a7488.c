// ===== 80218620 thunk_FUN_800a7488 =====

int thunk_FUN_800a7488(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_80097da4();
  iVar2 = FUN_800a3578(*piVar1);
  if (iVar2 == 0x53) {
    iVar2 = 4;
  }
  return iVar2;
}
