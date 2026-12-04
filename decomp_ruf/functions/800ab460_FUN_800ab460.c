// ===== 800ab460 FUN_800ab460 =====

void FUN_800ab460(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 4;
  iVar2 = 1;
  do {
    piVar1 = *(int **)((int)&DAT_804863d8 + iVar3);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa8))(piVar1,param_1);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 0x21);
  return;
}
