// ===== 800f45ac FUN_800f45ac =====

undefined4 FUN_800f45ac(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = DAT_804863d8;
  uVar3 = 1;
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 == 1) {
    if (DAT_804863d8[0x44] != 0) {
      piVar4 = (int *)DAT_804863d8[0x292];
      if ((piVar4 != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0xa4))
                            (*(int **)(param_1 + 0x44),piVar4[0x1d]), iVar2 != 0)) {
        if (*(char *)((int)piVar4 + 0x79) == '\x01') {
          FUN_800c4a78((int)piVar1);
          (**(code **)(*piVar4 + 0x18))(piVar4);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 8))(piVar4,1);
          }
        }
        else {
          iVar2 = piVar1[0x292];
          if (iVar2 != 0) {
            *(char *)(iVar2 + 0x79) = *(char *)((int)piVar4 + 0x79) + -1;
          }
        }
      }
      uVar3 = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else if ((iVar2 < 1) && (-1 < iVar2)) {
    (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_80573b88,DAT_804863d8,0x1e,0,1);
    *(undefined4 *)(param_1 + 0x4c) = 1;
  }
  return uVar3;
}
