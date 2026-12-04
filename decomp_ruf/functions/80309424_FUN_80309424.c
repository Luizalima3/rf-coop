// ===== 80309424 FUN_80309424 =====

void FUN_80309424(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if (*(char *)(param_1 + 0x11e) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xb74) == '\0') {
    return;
  }
  iVar6 = *(int *)(param_1 + 0xb78);
  if (iVar6 == 0) {
    return;
  }
  piVar7 = *(int **)(param_1 + 0x824);
  if (piVar7 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar7 + 8))(piVar7); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      if (puVar4 == &DAT_80571cf8) {
        bVar1 = true;
        goto LAB_803094b0;
      }
    }
    bVar1 = false;
LAB_803094b0:
    if (bVar1) goto LAB_803094c0;
  }
  piVar7 = (int *)0x0;
LAB_803094c0:
  if (piVar7 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802391bc();
    iVar3 = countLeadingZeros(uVar2 ^ 1);
    uVar2 = (uVar2 << iVar3) >> 0x1f;
  }
  if (uVar2 != 0) {
    *(undefined1 *)(param_1 + 0x125) = 1;
    FUN_80309d30();
  }
  if (((*(char *)(param_1 + 0x129) == '\0') && (*(char *)(param_1 + 0x126) == '\0')) &&
     (*(char *)(param_1 + 0x125) == '\0')) {
    uVar5 = FUN_8030c9c8(iVar6);
    uVar2 = *(uint *)(param_1 + 0x104);
    while (*(uint *)(param_1 + 0x154) != uVar5 / uVar2) {
      if (((*(char *)(param_1 + 0x125) == '\0') && (*(int *)(param_1 + 400) != 0)) &&
         (*(int *)(param_1 + 0x140) + -2 <= *(int *)(param_1 + 0x164))) {
        *(undefined1 *)(param_1 + 0x122) = 1;
        *(undefined1 *)(param_1 + 0x125) = 1;
        FUN_80309d30();
        return;
      }
      FUN_803096bc();
      FUN_80309b04();
    }
  }
  return;
}
