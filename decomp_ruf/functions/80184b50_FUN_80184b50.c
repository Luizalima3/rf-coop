// ===== 80184b50 FUN_80184b50 =====

void FUN_80184b50(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_1;
  do {
    FUN_800f8f10((int *)piVar2[0x15],(int *)piVar2[0x14],1);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1c;
  } while (iVar1 < 6);
  FUN_8019736c(param_1);
  return;
}
