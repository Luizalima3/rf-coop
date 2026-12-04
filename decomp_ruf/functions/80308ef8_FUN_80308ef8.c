// ===== 80308ef8 FUN_80308ef8 =====

void FUN_80308ef8(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (*(char *)((int)param_1 + 0x11d) == '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x48) != '\0') && (*(char *)((int)param_1 + 0x121) == '\0')) {
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  if (*(char *)((int)param_1 + 0x11e) != '\0') {
    iVar2 = param_1[0x20a];
    piVar5 = param_1 + 0x2dd;
    if (0 < iVar2) {
      do {
        if ((*(char *)piVar5 != '\0') && (piVar5[1] == 0)) {
          (**(code **)(*param_1 + 0x10))(param_1);
          return;
        }
        piVar5 = piVar5 + 0xe;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  if ((*(char *)((int)param_1 + 0x125) == '\0') || (param_1[100] != 0)) goto LAB_80309050;
  piVar5 = (int *)param_1[0x209];
  if (piVar5 == (int *)0x0) {
LAB_80309010:
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(piVar5); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      if (puVar4 == &DAT_80571cf8) {
        bVar1 = true;
        goto LAB_80309004;
      }
    }
    bVar1 = false;
LAB_80309004:
    if (!bVar1) goto LAB_80309010;
  }
  if (piVar5 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_802391bc();
    iVar2 = countLeadingZeros(uVar3 ^ 1);
    uVar3 = (uVar3 << iVar2) >> 0x1f;
  }
  if (uVar3 == 0) {
    *(undefined1 *)((int)param_1 + 0x125) = 0;
    FUN_80309d30();
  }
LAB_80309050:
  if (*(char *)((int)param_1 + 0x122) != '\0') {
    *(undefined1 *)((int)param_1 + 0x122) = 0;
  }
  for (iVar2 = 0; iVar2 < param_1[0x20a]; iVar2 = iVar2 + 1) {
    FUN_803090ac();
  }
  return;
}
