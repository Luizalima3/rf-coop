// ===== 801b3e08 FUN_801b3e08 =====

void FUN_801b3e08(int param_1)

{
  byte bVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1284) == 0x21) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1288);
  bVar1 = (&DAT_8049b037)[*(int *)(param_1 + 0x1284) * 0x38];
  if (iVar2 == 1) {
    if ((bVar1 & 4) == 0) {
      *(undefined4 *)(param_1 + 0x1288) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x1288) = 2;
    }
  }
  else if ((iVar2 < 1) && (-1 < iVar2)) {
    if ((bVar1 & 2) == 0) {
      if ((bVar1 & 4) != 0) {
        *(undefined4 *)(param_1 + 0x1288) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1288) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1288) = 0;
  }
  *(undefined4 *)(param_1 + 0x128c) = 0x2e;
  return;
}
