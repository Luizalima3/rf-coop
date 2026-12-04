// ===== 802c19e4 FUN_802c19e4 =====

int FUN_802c19e4(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0x17) {
LAB_802c1a1c:
    iVar1 = 3;
    iVar7 = DAT_80547478 + 0xb8b0;
  }
  else {
    if (param_1 < 0x17) {
      if (param_1 == 4) goto LAB_802c1a1c;
    }
    else if (param_1 == 0x19) goto LAB_802c1a1c;
    iVar1 = 4;
    iVar7 = DAT_80547478;
  }
  iVar6 = 0;
  iVar4 = 0;
  iVar3 = iVar7;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    if (*(char *)(iVar3 + 0x2e1c) == '\0') {
      iVar6 = iVar7 + iVar4 * 0x2e2c;
      *(undefined1 *)(iVar6 + 0x2e1c) = 1;
      break;
    }
    iVar3 = iVar3 + 0x2e2c;
    iVar4 = iVar4 + 1;
  }
  if (iVar6 != 0) {
    return iVar6;
  }
  if (param_1 == 0x17) {
LAB_802c1ab0:
    piVar2 = (int *)(DAT_80547478 + 0x1433c);
  }
  else {
    if (param_1 < 0x17) {
      if (param_1 == 4) goto LAB_802c1ab0;
    }
    else if (param_1 == 0x19) goto LAB_802c1ab0;
    piVar2 = (int *)(DAT_80547478 + 0x14334);
  }
  iVar7 = *piVar2;
  iVar1 = *(int *)(iVar7 + 0x2e28);
  if (iVar1 == 0x17) {
LAB_802c1b00:
    puVar5 = (undefined4 *)(DAT_80547478 + 0x1433c);
  }
  else {
    if (iVar1 < 0x17) {
      if (iVar1 == 4) goto LAB_802c1b00;
    }
    else if (iVar1 == 0x19) goto LAB_802c1b00;
    puVar5 = (undefined4 *)(DAT_80547478 + 0x14334);
  }
  FUN_802dde6c();
  FUN_802dddd4();
  *(undefined1 *)(iVar7 + 0x2e1c) = 0;
  if (*(int *)(iVar7 + 0x2e24) == 0) {
    *puVar5 = *(undefined4 *)(iVar7 + 0x2e20);
  }
  else {
    *(undefined4 *)(*(int *)(iVar7 + 0x2e24) + 0x2e20) = *(undefined4 *)(iVar7 + 0x2e20);
  }
  if (*(int *)(iVar7 + 0x2e20) == 0) {
    puVar5[1] = *(undefined4 *)(iVar7 + 0x2e24);
  }
  else {
    *(undefined4 *)(*(int *)(iVar7 + 0x2e20) + 0x2e24) = *(undefined4 *)(iVar7 + 0x2e24);
  }
  *(undefined4 *)(iVar7 + 0x2e20) = 0;
  *(undefined4 *)(iVar7 + 0x2e24) = 0;
  *(undefined1 *)(iVar7 + 0x2e1c) = 1;
  return iVar7;
}
