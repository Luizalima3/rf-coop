// ===== 8030b7d0 FUN_8030b7d0 =====

void FUN_8030b7d0(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x9c) != '\0') && (*(char *)(param_1 + 0x9e) != '\0')) {
    bVar1 = false;
    if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
       (iVar2 = FUN_802f1d20(*(int **)(param_1 + 0xc)), iVar2 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      if (*(code **)(param_1 + 0x94) != (code *)0x0) {
        (**(code **)(param_1 + 0x94))(param_1,0,*(undefined4 *)(param_1 + 0x98));
      }
      *(undefined1 *)(param_1 + 0x9e) = 0;
      *(undefined1 *)(param_1 + 0x9d) = 0;
    }
  }
  return;
}
